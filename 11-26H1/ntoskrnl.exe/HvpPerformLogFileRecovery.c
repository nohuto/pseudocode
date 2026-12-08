/*
 * XREFs of HvpPerformLogFileRecovery
 * Callers:
 *     HvLoadHive
 * Callees:
 *     CmpAllocatePool
 *     CmpDoFileSetSizeEx
 *     CmSiFreeMemory
 *     HvApplyLogFiles
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvFreeHivePartial
 *     HvpAddDummyBinToHive
 *     HvpAdjustHiveFreeDisplay
 *     HvpExpandMap
 *     HvpGrowDirtyVectors
 *     HvpLogTypeToLogArrayIndex
 *     HvpMapHiveImageFromViewMap
 *     HvpSetRangeProtection
 *     HvpViewMapExtendStorage
 *     HvResetLogFileStatusAll
 *     HvValidateOrInvalidatePrimaryFileHeader
 *     HvWriteHivePrimaryFile
 *     RtlClearAllBits
 *     RtlMergeBitMaps
 *     RtlNumberOfSetBits
 *     SetFailureLocation
 */

__int64 __fastcall HvpPerformLogFileRecovery(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5)
{
  unsigned int v5; // r15d
  __int64 v7; // r14
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // r12d
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int *Pool; // rax
  __int64 v16; // r8
  struct _PRIVILEGE_SET *v17; // r12
  _DWORD *v18; // rcx
  int v19; // eax
  __int64 i; // r8
  __int64 v21; // r9
  unsigned int v22; // ecx
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // eax
  int v26; // edx
  unsigned int v27; // edx
  int v29; // [rsp+20h] [rbp-51h]
  int v30; // [rsp+20h] [rbp-51h]
  RTL_BITMAP v31; // [rsp+50h] [rbp-21h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+60h] [rbp-11h]
  struct _PRIVILEGE_SET *v33; // [rsp+D0h] [rbp+5Fh]
  unsigned int v35; // [rsp+E0h] [rbp+6Fh]
  __int64 v36; // [rsp+E8h] [rbp+77h] BYREF

  v5 = a4[16];
  v7 = a5;
  v36 = 0LL;
  *(_QWORD *)&v31.SizeOfBitMap = 0LL;
  v9 = *(_QWORD *)(BugCheckParameter2 + 64);
  v10 = a2;
  v31.Buffer = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v11 = *(_DWORD *)(v9 + 40);
  v35 = v11;
  if ( v5 <= v11 )
  {
    v5 = *(_DWORD *)(v9 + 40);
  }
  if ( v5 > v11 )
  {
    v33 = 0LL;
    if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) == 0 )
    {
      v12 = CmpDoFileSetSizeEx(BugCheckParameter2, 0, v5 + 4096, 1);
      v13 = v12;
      if ( v12 < 0 )
      {
        v30 = 0;
LABEL_7:
        SetFailureLocation(v7, 0, 27, v12, v30);
        goto LABEL_51;
      }
      if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x20000) != 0 )
      {
        v14 = HvpViewMapExtendStorage(BugCheckParameter2 + 224, v5);
        if ( v14 < 0 )
        {
          SetFailureLocation(v7, 0, 27, v14, 16);
        }
      }
    }
    v12 = HvpExpandMap(BugCheckParameter2, 0, v11, v5);
    v13 = v12;
    if ( v12 < 0 )
    {
      v30 = 32;
      goto LABEL_7;
    }
    *(_DWORD *)(BugCheckParameter2 + 280) = v5;
    v12 = HvpAdjustHiveFreeDisplay(BugCheckParameter2, v5, 0);
    v13 = v12;
    if ( v12 < 0 )
    {
      v30 = 48;
      goto LABEL_7;
    }
    v12 = HvpGrowDirtyVectors(BugCheckParameter2, v5);
    v13 = v12;
    if ( v12 < 0 )
    {
      v30 = 64;
      goto LABEL_7;
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x20000) == 0 )
    {
      goto LABEL_23;
    }
    v11 = *(_DWORD *)(BugCheckParameter2 + 232) - 4096;
    if ( v35 < v11 )
    {
      v12 = HvpMapHiveImageFromViewMap(BugCheckParameter2, v35, v11 - v35);
      v13 = v12;
      if ( v12 >= 0 )
      {
        goto LABEL_23;
      }
      v30 = 80;
      goto LABEL_7;
    }
    v11 = v35;
LABEL_23:
    while ( v11 < v5 )
    {
      v12 = HvpAddDummyBinToHive(BugCheckParameter2, v11, &v36);
      v13 = v12;
      if ( v12 < 0 )
      {
        v30 = 96;
        goto LABEL_7;
      }
      v11 += 4096;
    }
    v10 = a2;
  }
  Pool = (unsigned int *)CmpAllocatePool(POOL_FLAG_PAGED, ((v5 >> 12) + 3) & 0xFFFFFFFC, 0x38334D43u);
  v33 = (struct _PRIVILEGE_SET *)Pool;
  v17 = (struct _PRIVILEGE_SET *)Pool;
  if ( Pool )
  {
    v18 = *(_DWORD **)(BugCheckParameter2 + 64);
    v31.SizeOfBitMap = v5 >> 9;
    v31.Buffer = Pool;
    v19 = HvApplyLogFiles(
            v18,
            v10,
            v16,
            (__int64)a4,
            v29,
            BugCheckParameter2,
            *(_QWORD *)(BugCheckParameter2 + 24),
            *(_QWORD *)(BugCheckParameter2 + 32),
            &v31);
    v13 = v19;
    if ( v19 < 0 )
    {
      SetFailureLocation(v7, 0, 27, v19, 128);
      goto LABEL_52;
    }
    for ( i = 0LL; (unsigned int)i < a4[15]; *(_BYTE *)(BugCheckParameter2 + v21 + 210) = v22 )
    {
      v21 = (unsigned int)a4[i + 13];
      *(_WORD *)(BugCheckParameter2 + 208) |= LOWORD(a4[6 * v21 + 2]) << (3 * i);
      v22 = a4[6 * v21 + 4] - a4[6 * v21 + 3] + 1;
      if ( v22 >= 0xFF )
      {
        LOBYTE(v22) = -1;
      }
      i = (unsigned int)(i + 1);
    }
    HvpSetRangeProtection(BugCheckParameter2, 0LL, *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL), 2);
    RtlMergeBitMaps((RTL_BITMAP *)(BugCheckParameter2 + 112), &v31.SizeOfBitMap);
    *(_DWORD *)(BugCheckParameter2 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
    v23 = HvCheckAndUpdateHiveBackupTimeStamp(BugCheckParameter2);
    v24 = 0LL;
    v13 = v23;
    if ( v23 < 0 )
    {
      SetFailureLocation(v7, 0, 27, v23, 144);
LABEL_51:
      v17 = v33;
      goto LABEL_52;
    }
    *(_BYTE *)(BugCheckParameter2 + 194) = 0;
    *(_DWORD *)(BugCheckParameter2 + 184) = a4[17];
    *(_DWORD *)(BugCheckParameter2 + 168) = a4[18];
    *(_DWORD *)(BugCheckParameter2 + 172) = a4[20];
    *(_DWORD *)(BugCheckParameter2 + 176) = a4[19];
    *(_DWORD *)(BugCheckParameter2 + 180) = a4[21];
    if ( a4[15] )
    {
      do
      {
        LOBYTE(v25) = HvpLogTypeToLogArrayIndex(a4[6 * a4[v24 + 13] + 2]);
        v24 = (unsigned int)(v26 + 1);
        *(_BYTE *)(BugCheckParameter2 + v25 + 192) = 1;
      }
      while ( (unsigned int)v24 < a4[15] );
    }
    if ( (a4[22] & 1) != 0 && (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) == 0 )
    {
      RtlMergeBitMaps((RTL_BITMAP *)(BugCheckParameter2 + 112), (unsigned int *)(BugCheckParameter2 + 88));
      *(_DWORD *)(BugCheckParameter2 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
      RtlClearAllBits((PRTL_BITMAP)(BugCheckParameter2 + 88));
      *(_DWORD *)(BugCheckParameter2 + 160) |= 0x100u;
      *(_DWORD *)(BugCheckParameter2 + 104) = 0;
      v12 = HvWriteHivePrimaryFile(BugCheckParameter2, 0, 0);
      v13 = v12;
      if ( v12 < 0 )
      {
        v30 = 256;
        goto LABEL_7;
      }
      *(_DWORD *)(BugCheckParameter2 + 184) = *(_DWORD *)(BugCheckParameter2 + 172);
      v12 = HvValidateOrInvalidatePrimaryFileHeader(BugCheckParameter2, 1, 0, 0LL);
      v13 = v12;
      if ( v12 < 0 )
      {
        v30 = 272;
        goto LABEL_7;
      }
      RtlClearAllBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
      *(_DWORD *)(BugCheckParameter2 + 128) = 0;
      HvResetLogFileStatusAll(BugCheckParameter2);
      *(_DWORD *)(BugCheckParameter2 + 168) = 1;
    }
    v27 = *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL);
    if ( v27 < v5 )
    {
      HvFreeHivePartial(BugCheckParameter2, v27, 0);
    }
    v13 = 0;
    goto LABEL_51;
  }
  v13 = -1073741670;
  SetFailureLocation(v7, 0, 27, -1073741670, 112);
LABEL_52:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v17 )
  {
    CmSiFreeMemory(v17);
  }
  return v13;
}
