/*
 * XREFs of HvpAddBin
 * Callers:
 *     HvAllocateCell
 *     HvpDoAllocateCell
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpCanGrowHive
 *     CmpClaimGlobalQuota
 *     CmpDoFileSetSizeEx
 *     CmpReleaseGlobalQuota
 *     CmpUpdateSystemHiveHysteresis
 *     Feature_Servicing_RemoveAlignmentFreeBinFromList__private_IsEnabledDeviceUsageNoInline
 *     HvpAdjustHiveFreeDisplay
 *     HvpAllocateBin
 *     HvpExpandMap
 *     HvpFreeBin
 *     HvpGetCellMap
 *     HvpGrowDirtyVectors
 *     HvpMarkDirty
 *     HvpPointMapEntriesToBuffer
 *     HvpProtectBinPartial
 *     HvpSetRangeProtection
 *     HvpShrinkMap
 *     HvpViewMapCOWAndUnsealRange
 *     HvpViewMapExtendStorage
 *     HvpViewMapPromoteRangeToMapping
 *     HvpViewMapShrinkStorage
 *     memset_0
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvpAddBin(ULONG_PTR BugCheckParameter2, unsigned int a2, int a3, int *a4)
{
  __int64 v4; // r12
  unsigned int v5; // edi
  __int64 v8; // rdx
  __int64 *v9; // r8
  __int64 i; // rbx
  unsigned int v11; // r15d
  unsigned int v12; // r15d
  unsigned int v13; // r13d
  int Bin; // r14d
  __int64 v15; // rbx
  char v16; // r12
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 *v21; // rcx
  int v22; // edi
  __int64 j; // r8
  __int64 CellMap; // rax
  unsigned int v25; // r8d
  unsigned int v26; // r10d
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  signed __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // r8
  _DWORD *v33; // r14
  __int64 v34; // r8
  _DWORD *v35; // r14
  int v36; // ecx
  void *v37; // rdx
  int v38; // eax
  __int64 *v39; // rcx
  __int64 v40; // rax
  int v41; // ebx
  int v42; // ebx
  ULONG v43; // eax
  _QWORD *v44; // rbx
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  char v48; // [rsp+30h] [rbp-38h]
  int v49; // [rsp+34h] [rbp-34h]
  unsigned int Size; // [rsp+38h] [rbp-30h]
  unsigned int Size_4; // [rsp+3Ch] [rbp-2Ch]
  void *v52; // [rsp+40h] [rbp-28h] BYREF
  void *v53; // [rsp+48h] [rbp-20h] BYREF
  __int64 v54; // [rsp+50h] [rbp-18h]
  __int64 *v55; // [rsp+58h] [rbp-10h]
  __int64 v56; // [rsp+B0h] [rbp+48h]
  char v57; // [rsp+B0h] [rbp+48h]
  char v58; // [rsp+B8h] [rbp+50h]

  v4 = a3;
  v52 = 0LL;
  v5 = (a2 + 4127) & 0xFFFFF000;
  v53 = 0LL;
  if ( v5 <= 0x3000 && v5 - (unsigned __int64)a2 - 32 < 0xE00 )
  {
    v5 += 4096;
  }
  v8 = 632LL * a3;
  v9 = (__int64 *)(v8 + BugCheckParameter2 + 888);
  v56 = 632 * v4;
  v55 = v9;
  for ( i = *v9; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == v9 )
    {
      goto LABEL_9;
    }
    v11 = *(_DWORD *)(i + 16);
    if ( v11 >= v5 && v11 + *(_DWORD *)(i + 20) <= *(_DWORD *)(v8 + BugCheckParameter2 + 280) )
    {
      break;
    }
  }
  if ( i )
  {
    v20 = *(_QWORD *)i;
    if ( *(_QWORD *)(*(_QWORD *)i + 8LL) == i )
    {
      v21 = *(__int64 **)(i + 8);
      if ( *v21 == i )
      {
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        Bin = HvpMarkDirty(BugCheckParameter2, ((_DWORD)v4 << 31) + *(_DWORD *)(i + 20), *(_DWORD *)(i + 16), 0);
        if ( Bin >= 0 )
        {
          v22 = *(_DWORD *)(i + 20) + ((_DWORD)v4 << 31);
          for ( j = 0LL; (unsigned int)j < v11; *(_DWORD *)(CellMap + 20) &= ~2u )
          {
            CellMap = HvpGetCellMap(BugCheckParameter2, (int)j + v22);
            if ( !CellMap )
            {
              KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v26, 0x397uLL);
            }
            v27 = v25;
            j = v25 + 4096;
            *(_QWORD *)CellMap = v27;
          }
          guard_dispatch_icall_no_overrides(i, 24LL, j);
          *a4 = v22;
          return 0;
        }
        v28 = (__int64 *)(BugCheckParameter2 + 632 * v4 + 888);
        v29 = *v28;
        if ( *(__int64 **)(*v28 + 8) == v28 )
        {
          *(_QWORD *)i = v29;
          *(_QWORD *)(i + 8) = v28;
          *(_QWORD *)(v29 + 8) = i;
          *v28 = i;
          return (unsigned int)Bin;
        }
      }
    }
LABEL_100:
    __fastfail(3u);
  }
LABEL_9:
  v12 = *(_DWORD *)(v8 + BugCheckParameter2 + 280);
  Size = 0;
  v49 = v12;
  v13 = v5 + v12;
  if ( !(_DWORD)v4 && v5 <= 0x40000 && ((v12 + 4096) & 0xFFFC0000) != ((v12 + (v5 | 0xFFF)) & 0xFFFC0000) )
  {
    v49 = ((v12 + 266239) & 0xFFFC0000) - 4096;
    v13 = v5 + v49;
    Size = v49 - v12;
  }
  if ( v13 < v12 || !CmpCanGrowHive(BugCheckParameter2, v13) )
  {
    return (unsigned int)-1073741670;
  }
  Bin = HvpExpandMap(BugCheckParameter2, v4, v12, v13);
  if ( Bin >= 0 )
  {
    Size_4 = 0;
    v15 = 0LL;
    v48 = 0;
    v54 = 0LL;
    v16 = 0;
    v58 = 0;
    *(_DWORD *)(v56 + BugCheckParameter2 + 280) = v13;
    Bin = HvpAdjustHiveFreeDisplay(BugCheckParameter2, v13, a3);
    if ( Bin < 0 )
    {
      v41 = a3;
      goto LABEL_81;
    }
    v17 = a3;
    if ( !a3 )
    {
      if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) == 0 )
      {
        Bin = HvpGrowDirtyVectors(BugCheckParameter2, v13);
        if ( Bin < 0 )
        {
          goto LABEL_79;
        }
        v48 = 1;
      }
      if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8001) == 0 )
      {
        Bin = CmpDoFileSetSizeEx(BugCheckParameter2, 0, v13 + 4096, 1);
        if ( Bin < 0 )
        {
          goto LABEL_79;
        }
        if ( (*(_DWORD *)(BugCheckParameter2 + 4120) & 0x800) != 0 && !*(_DWORD *)(BugCheckParameter2 + 4236) )
        {
          *(_DWORD *)(BugCheckParameter2 + 4236) = v12;
        }
      }
      if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x20000) != 0 )
      {
        v18 = *(_DWORD *)(BugCheckParameter2 + 256);
        if ( (v18 & 1) != 0 )
        {
          v19 = *(_QWORD *)(BugCheckParameter2 + 240);
        }
        else if ( (v18 & 8) != 0 )
        {
          v19 = *(_QWORD *)(BugCheckParameter2 + 232);
        }
        else
        {
          v19 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v30 = v19 & 0xFFFFFFFFFFFFF000uLL;
        v31 = 2147479552;
        if ( v30 < 2147479552 )
        {
          v31 = v30;
        }
        if ( v13 <= v31 - 4096 )
        {
          Bin = HvpViewMapExtendStorage(BugCheckParameter2 + 224, v13);
          if ( Bin >= 0 )
          {
            v17 = 0;
            v16 = 1;
            v58 = 1;
            v57 = 0;
            goto LABEL_50;
          }
LABEL_79:
          v41 = a3;
          HvpAdjustHiveFreeDisplay(BugCheckParameter2, v12, a3);
LABEL_81:
          HvpShrinkMap(BugCheckParameter2, v41, v13, v12);
          *(_DWORD *)(632LL * v41 + BugCheckParameter2 + 280) = v12;
          if ( v48 )
          {
            *(_DWORD *)(BugCheckParameter2 + 88) = v12 >> 9;
            v42 = *(_DWORD *)(BugCheckParameter2 + 104);
            v43 = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88));
            *(_DWORD *)(BugCheckParameter2 + 104) = v43;
            _InterlockedAdd(&CmpDirtySectorCount, v43 - v42);
            *(_DWORD *)(BugCheckParameter2 + 112) = v12 >> 9;
            *(_DWORD *)(BugCheckParameter2 + 128) = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
          }
          if ( v16 )
          {
            HvpViewMapShrinkStorage(BugCheckParameter2 + 224, v12);
          }
          if ( v52 && !v58 )
          {
            HvpFreeBin(BugCheckParameter2, v49 - v12, (unsigned __int64)v52);
          }
          v44 = (_QWORD *)v54;
          if ( v54 )
          {
            if ( (unsigned int)Feature_Servicing_RemoveAlignmentFreeBinFromList__private_IsEnabledDeviceUsageNoInline() )
            {
              v45 = (_QWORD *)*v44;
              if ( (_QWORD *)*v44 != v44 )
              {
                if ( (_QWORD *)v45[1] != v44 )
                {
                  goto LABEL_100;
                }
                v46 = (_QWORD *)v44[1];
                if ( (_QWORD *)*v46 != v44 )
                {
                  goto LABEL_100;
                }
                *v46 = v45;
                v45[1] = v46;
              }
            }
            guard_dispatch_icall_no_overrides((__int64)v44, 24LL);
          }
          if ( v53 && !v58 )
          {
            HvpFreeBin(BugCheckParameter2, v13 - v49, (unsigned __int64)v53);
          }
          if ( Size_4 )
          {
            CmpReleaseGlobalQuota(Size_4);
          }
          return (unsigned int)Bin;
        }
      }
      v17 = 0;
    }
    v57 = 1;
    v16 = 0;
LABEL_50:
    if ( Size )
    {
      if ( v16 )
      {
        if ( !CmpClaimGlobalQuota(Size) )
        {
LABEL_53:
          Bin = -1073741670;
          goto LABEL_79;
        }
        Size_4 = Size;
        Bin = HvpViewMapPromoteRangeToMapping(BugCheckParameter2 + 224, v12, Size, (__int64 *)&v52);
        if ( Bin < 0 )
        {
          goto LABEL_79;
        }
        Bin = HvpViewMapCOWAndUnsealRange(BugCheckParameter2 + 224, v12, Size);
        if ( Bin < 0 )
        {
          goto LABEL_79;
        }
      }
      else
      {
        Bin = HvpAllocateBin(BugCheckParameter2, Size, v17, 0x30324D43u, (__int64 *)&v52);
        if ( Bin < 0 )
        {
          goto LABEL_78;
        }
        Bin = HvpProtectBinPartial(BugCheckParameter2, (unsigned __int64)v52, v32, 0, Size, 1);
        if ( Bin < 0 )
        {
          goto LABEL_78;
        }
      }
      v33 = v52;
      memset_0(v52, 0, Size);
      *v33 = 1852400232;
      v33[2] = Size;
      v33[1] = v12 & 0x7FFFFFFF;
      v33[7] = 0;
      v33[8] = Size - 32;
      v54 = guard_dispatch_icall_no_overrides(24LL, 0LL, 825380163LL);
      v15 = v54;
      if ( !v54 )
      {
        goto LABEL_53;
      }
      if ( (unsigned int)Feature_Servicing_RemoveAlignmentFreeBinFromList__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)(v15 + 8) = v15;
        *(_QWORD *)v15 = v15;
      }
      *(_DWORD *)(v15 + 16) = Size;
      *(_DWORD *)(v15 + 20) = v12;
    }
    if ( v16 )
    {
      if ( !CmpClaimGlobalQuota(v5) )
      {
        goto LABEL_53;
      }
      Size_4 += v5;
      Bin = HvpViewMapPromoteRangeToMapping(BugCheckParameter2 + 224, v49, v5, (__int64 *)&v53);
      if ( Bin < 0 )
      {
        goto LABEL_79;
      }
      Bin = HvpViewMapCOWAndUnsealRange(BugCheckParameter2 + 224, v49, v5);
      if ( Bin < 0 )
      {
        goto LABEL_79;
      }
LABEL_70:
      v35 = v53;
      memset_0(v53, 0, v5);
      v36 = v49;
      v37 = v52;
      v35[1] = v49 & 0x7FFFFFFF;
      v35[8] = v5 - 32;
      *v35 = 1852400232;
      v35[2] = v5;
      v35[7] = 0;
      v38 = a3 << 31;
      if ( v37 )
      {
        HvpPointMapEntriesToBuffer(BugCheckParameter2, (__int64)v37, v49 - v12, v38 + v12, v57, v15);
        v39 = v55;
        v40 = *v55;
        if ( *(__int64 **)(*v55 + 8) != v55 )
        {
          goto LABEL_100;
        }
        *(_QWORD *)v15 = v40;
        *(_QWORD *)(v15 + 8) = v39;
        *(_QWORD *)(v40 + 8) = v15;
        v38 = a3 << 31;
        *v39 = v15;
        v36 = v49;
      }
      v49 = v38 + v36;
      HvpPointMapEntriesToBuffer(BugCheckParameter2, (__int64)v53, v5, v38 + v36, v57, 0LL);
      if ( !a3 )
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) == 0 )
        {
          Bin = HvpMarkDirty(BugCheckParameter2, v12, v13 - v12, 0);
          if ( Bin < 0 )
          {
            goto LABEL_79;
          }
        }
        CmpUpdateSystemHiveHysteresis(BugCheckParameter2, v13, v12);
        HvpSetRangeProtection(BugCheckParameter2, v12, v13 - v12, 4);
      }
      *a4 = v49;
      return 0;
    }
    Bin = HvpAllocateBin(BugCheckParameter2, v5, a3, 0x36314D43u, (__int64 *)&v53);
    if ( Bin >= 0 )
    {
      Bin = HvpProtectBinPartial(BugCheckParameter2, (unsigned __int64)v53, v34, 0, v5, 1);
      if ( Bin >= 0 )
      {
        goto LABEL_70;
      }
    }
LABEL_78:
    v16 = 0;
    goto LABEL_79;
  }
  return (unsigned int)Bin;
}
