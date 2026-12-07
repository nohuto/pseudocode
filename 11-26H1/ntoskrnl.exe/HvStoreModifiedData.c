/*
 * XREFs of HvStoreModifiedData
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpCountSetRangesInVector
 *     HvpFindNextDirtyBlock
 *     HvpGenerateLogEntry
 *     HvpTruncateBins
 *     HvResetDirtyData
 *     memmove
 *     RtlClearAllBits
 *     RtlMergeBitMaps
 */

__int64 __fastcall HvStoreModifiedData(ULONG_PTR BugCheckParameter2, char a2, char a3)
{
  char v3; // zf
  _QWORD *v5; // r14
  unsigned int v6; // edi
  SIZE_T v7; // r13
  void *v8; // r12
  _QWORD *v9; // r15
  PVOID Pool2; // rax
  void *v11; // rsi
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // ebx
  PVOID v17; // rax
  _OWORD *v18; // rcx
  _OWORD *v19; // rax
  __int64 v20; // rdx
  __int128 v21; // xmm1
  PVOID v22; // rax
  unsigned int v23; // r8d
  __int64 v24; // r9
  int v25; // edx
  unsigned int v26; // r8d
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rsi
  unsigned int v30; // r12d
  __int64 i; // rsi
  void *v32; // rcx
  void *v33; // rcx
  unsigned int v34; // [rsp+40h] [rbp-49h]
  __int64 v35; // [rsp+44h] [rbp-45h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-3Dh]
  int v37; // [rsp+50h] [rbp-39h]
  unsigned int v38; // [rsp+54h] [rbp-35h] BYREF
  unsigned int SizeOfBitMap; // [rsp+58h] [rbp-31h]
  PVOID v40; // [rsp+60h] [rbp-29h] BYREF
  PVOID P; // [rsp+68h] [rbp-21h]
  PVOID v42; // [rsp+70h] [rbp-19h]
  RTL_BITMAP BitMapHeader; // [rsp+78h] [rbp-11h] BYREF
  __int64 v44; // [rsp+88h] [rbp-1h] BYREF
  __int128 v45; // [rsp+90h] [rbp+7h] BYREF
  char v46; // [rsp+F0h] [rbp+67h]
  _QWORD *v47; // [rsp+F0h] [rbp+67h]
  unsigned int v50; // [rsp+108h] [rbp+7Fh] BYREF

  v3 = (*(_DWORD *)(BugCheckParameter2 + 160) & 0x8000) == 0;
  v44 = 0LL;
  v5 = 0LL;
  v35 = 0LL;
  v40 = 0LL;
  v50 = 0;
  v38 = 0;
  v45 = 0LL;
  BitMapHeader = 0LL;
  if ( !v3 )
  {
    return 1;
  }
  v6 = 1;
  *(_DWORD *)(BugCheckParameter2 + 1732) = (unsigned __int8)HvpTruncateBins(BugCheckParameter2);
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) == 0 )
  {
    v7 = *(unsigned int *)(BugCheckParameter2 + 108);
    v8 = 0LL;
    v9 = 0LL;
    v42 = 0LL;
    v34 = 0;
    P = 0LL;
    if ( *(_DWORD *)(BugCheckParameter2 + 104) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v7, '05MC');
      v11 = Pool2;
      if ( !Pool2 )
      {
        return 2;
      }
      memmove(Pool2, *(const void **)(BugCheckParameter2 + 96), (unsigned int)v7);
      v3 = *(_DWORD *)(BugCheckParameter2 + 180) == 0;
      v37 = *(_DWORD *)(BugCheckParameter2 + 88);
      LODWORD(v45) = v37;
      *((_QWORD *)&v45 + 1) = v11;
      v46 = v3;
      v12 = HvpGenerateLogEntry(BugCheckParameter2, v3, (__int64 *)&v40, &v50, &v38);
      v5 = v40;
      if ( v12 < 0 )
      {
        v15 = 2;
        v47 = 0LL;
        goto LABEL_48;
      }
    }
    else
    {
      v11 = 0LL;
      v46 = 0;
      v37 = v45;
    }
    if ( !a2 && !a3 )
    {
      goto LABEL_8;
    }
    v17 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, '05MC');
    P = v17;
    if ( v17 )
    {
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 40LL) = *(_DWORD *)(BugCheckParameter2 + 280);
      v18 = v17;
      v19 = *(_OWORD **)(BugCheckParameter2 + 64);
      v20 = 4LL;
      do
      {
        *v18 = *v19;
        v18[1] = v19[1];
        v18[2] = v19[2];
        v18[3] = v19[3];
        v18[4] = v19[4];
        v18[5] = v19[5];
        v18[6] = v19[6];
        v21 = v19[7];
        v19 += 8;
        v18[7] = v21;
        v18 += 8;
        --v20;
      }
      while ( v20 );
      if ( !a3 )
      {
LABEL_8:
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
LABEL_9:
        v13 = *(_DWORD *)(BugCheckParameter2 + 280);
        if ( *(_DWORD *)(BugCheckParameter2 + 1800) < v13 || *(_DWORD *)(BugCheckParameter2 + 1732) )
        {
          *(_DWORD *)(BugCheckParameter2 + 1800) = v13;
        }
        if ( *(_DWORD *)(BugCheckParameter2 + 104) )
        {
          *(_DWORD *)(BugCheckParameter2 + 1688) = v37;
          v14 = v50;
          *(_QWORD *)(BugCheckParameter2 + 1696) = v11;
          v11 = 0LL;
          *(_DWORD *)(BugCheckParameter2 + 1720) = v14;
          *(_DWORD *)(BugCheckParameter2 + 1724) = v38;
          *(_QWORD *)(BugCheckParameter2 + 1712) = v5;
          v5 = 0LL;
          *(_BYTE *)(BugCheckParameter2 + 1728) = v46;
          *(_DWORD *)(BugCheckParameter2 + 1704) = v7;
          HvResetDirtyData(BugCheckParameter2);
        }
        if ( a2 || a3 )
        {
          v3 = *(_BYTE *)(BugCheckParameter2 + 195) == 0;
          *(_QWORD *)(BugCheckParameter2 + 1784) = P;
          P = 0LL;
          if ( !v3 )
          {
            *(_BYTE *)(BugCheckParameter2 + 1736) = 1;
          }
          if ( a3 )
          {
            *(_DWORD *)(BugCheckParameter2 + 1744) = SizeOfBitMap;
            *(_QWORD *)(BugCheckParameter2 + 1752) = v8;
            v8 = 0LL;
            *(_QWORD *)(BugCheckParameter2 + 1768) = v9;
            v9 = 0LL;
            *(_DWORD *)(BugCheckParameter2 + 1760) = v7;
            v42 = 0LL;
            *(_DWORD *)(BugCheckParameter2 + 1776) = v34;
            if ( *(_QWORD *)(BugCheckParameter2 + 120) )
            {
              RtlClearAllBits((PRTL_BITMAP)(BugCheckParameter2 + 112));
              *(_BYTE *)(BugCheckParameter2 + 195) = 0;
              *(_DWORD *)(BugCheckParameter2 + 128) = 0;
            }
          }
        }
        v15 = 0;
LABEL_16:
        v47 = v9;
        if ( !v11 )
        {
LABEL_17:
          if ( v5 )
          {
            v29 = 0LL;
            if ( v50 )
            {
              v30 = v50;
              do
              {
                v32 = (void *)v5[3 * v29 + 1];
                if ( v32 )
                {
                  ExFreePoolWithTag(v32, 0);
                  v5[3 * v29 + 1] = 0LL;
                }
                v29 = (unsigned int)(v29 + 1);
              }
              while ( (unsigned int)v29 < v30 );
              v8 = v42;
            }
            ExFreePoolWithTag(v5, 0);
          }
          if ( v8 )
          {
            ExFreePoolWithTag(v8, 0);
          }
          if ( v9 )
          {
            for ( i = 0LL; (unsigned int)i < v34; i = (unsigned int)(i + 1) )
            {
              v33 = (void *)v47[3 * i + 1];
              if ( v33 )
              {
                ExFreePoolWithTag(v33, 0);
              }
            }
            ExFreePoolWithTag(v9, 0);
          }
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
          return v15;
        }
LABEL_48:
        ExFreePoolWithTag(v11, 0);
        goto LABEL_17;
      }
      v22 = ExAllocatePool2(POOL_FLAG_PAGED, v7, '05MC');
      v42 = v22;
      v8 = v22;
      if ( v22 )
      {
        memmove(v22, *(const void **)(BugCheckParameter2 + 120), v7);
        SizeOfBitMap = *(_DWORD *)(BugCheckParameter2 + 112);
        BitMapHeader.SizeOfBitMap = SizeOfBitMap;
        BitMapHeader.Buffer = (unsigned int *)v8;
        if ( *(_DWORD *)(BugCheckParameter2 + 104) )
        {
          RtlMergeBitMaps((__int64)&BitMapHeader, (unsigned int *)&v45);
        }
        v34 = HvpCountSetRangesInVector(&BitMapHeader);
        v9 = ExAllocatePool2(POOL_FLAG_PAGED, 24LL * v34, '25MC');
        if ( v9 )
        {
          v23 = 0;
          LODWORD(v40) = 0;
          while ( 1 )
          {
            v36 = v23;
            if ( v23 >= v34
              || !HvpFindNextDirtyBlock(
                    BugCheckParameter2,
                    (__int64)&BitMapHeader,
                    &v40,
                    &v44,
                    (unsigned int *)&v35 + 1,
                    &v35,
                    1) )
            {
              break;
            }
            v24 = v44;
            if ( !v44 )
            {
              goto LABEL_46;
            }
            v25 = v35;
            v26 = v36;
            v27 = HIDWORD(v35);
            v28 = 3LL * v36;
            LODWORD(v9[v28]) = v35;
            LODWORD(v35) = v27 + v25;
            v23 = v26 + 1;
            LODWORD(v9[v28 + 2]) = v27;
            v9[v28 + 1] = v24;
          }
          memmove(v8, *(const void **)(BugCheckParameter2 + 120), v7);
          goto LABEL_9;
        }
      }
    }
LABEL_46:
    v15 = 2;
    goto LABEL_16;
  }
  return v6;
}
