/*
 * XREFs of NtfsZeroDaxRange @ 0x1400C5454
 * Callers:
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     McTemplateU0di_EtwWriteTransfer @ 0x140043FF8 (McTemplateU0di_EtwWriteTransfer.c)
 *     McTemplateU0piiipdi_EtwWriteTransfer @ 0x1400441C0 (McTemplateU0piiipdi_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsWriteZerosToPages @ 0x1400C4FD4 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C5A28 (NtfsZeroDaxRangeInternal.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1400C618C (NtfsZeroDaxRangeMultiThread.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 */

void __fastcall NtfsZeroDaxRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        char *P,
        __int64 a6,
        int *a7,
        __int64 *a8)
{
  char *v8; // r14
  __int64 v11; // r15
  unsigned int v12; // r12d
  char *v13; // rdi
  char *v14; // rsi
  __int64 v15; // rcx
  int v16; // eax
  char v17; // r15
  int CurrentNodeNumber; // edx
  int v19; // ecx
  unsigned int *v20; // rcx
  int *v21; // r15
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r15
  __int64 v25; // rsi
  char v26; // r14
  int v27; // ecx
  signed __int64 v28; // r9
  char *v29; // rcx
  int v30; // r9d
  signed __int64 v31; // r10
  signed __int64 v32; // r11
  signed __int64 v33; // r8
  int v34; // r9d
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // rax
  char v38; // [rsp+50h] [rbp-B8h]
  int v39; // [rsp+54h] [rbp-B4h]
  int v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A8h]
  __int64 v42; // [rsp+68h] [rbp-A0h]
  __int64 v43; // [rsp+70h] [rbp-98h]
  __int64 v44; // [rsp+78h] [rbp-90h]
  __int64 v45[2]; // [rsp+80h] [rbp-88h] BYREF
  char *v46; // [rsp+90h] [rbp-78h]
  __int64 v47; // [rsp+98h] [rbp-70h]
  __int64 v48; // [rsp+A0h] [rbp-68h]
  __int128 v49; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-50h]

  v8 = a4;
  v47 = a3;
  v42 = a6;
  v41 = (__int64)a7;
  v44 = (__int64)a8;
  v48 = a1;
  v45[1] = a2;
  v39 = 0;
  v43 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v11 = (unsigned int)dword_140099E60;
  v12 = dword_140099E64;
  v13 = P;
  v14 = (char *)(P - a4);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    if ( a8 )
      v15 = *a8;
    else
      v15 = 0LL;
    if ( a7 )
      v16 = *a7;
    else
      v16 = 0;
    McTemplateU0piiipdi_EtwWriteTransfer(v15, (__int64)a7, a2, a4, P, P - a4, a6, v16, v15);
  }
  if ( (__int64)v14 > 0 )
  {
    if ( (__int64)v14 < v11 || v12 < 2 )
    {
      v17 = 0;
      v38 = 0;
    }
    else
    {
      v17 = 1;
      v38 = 1;
    }
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v19 = *(_DWORD *)(*(_QWORD *)(a2 + 192) + 11776LL);
    if ( v19 != -1 )
    {
      if ( !v17 && CurrentNodeNumber == v19 )
      {
        v38 = 0;
        goto LABEL_20;
      }
      v17 = 1;
      v38 = 1;
    }
    if ( v17 )
    {
      v21 = (int *)v41;
      NtfsZeroDaxRangeMultiThread(v12, a1, a2, (int)v8, P, v42, v41, v44);
      goto LABEL_34;
    }
LABEL_20:
    v20 = (unsigned int *)v42;
    if ( v42 )
    {
      v21 = (int *)v41;
      v39 = *(_DWORD *)v41;
      v40 = *(_DWORD *)v41;
      v22 = *(_QWORD *)v44;
      v43 = v22;
      v45[0] = v22;
      if ( (__int64)v8 < v22 )
      {
        v23 = v22 - (_QWORD)v8;
        v24 = (__int64)v14;
        if ( v23 <= (__int64)v14 )
          v24 = v23;
        NtfsZeroDaxRangeInternal(a1, a2, v8, &v8[v24]);
        v20 = (unsigned int *)v42;
        if ( (__int64)v14 <= v24 )
        {
          v8 = P;
          v14 = 0LL;
        }
        else
        {
          v8 += v24;
          v14 -= v24;
        }
        v21 = (int *)v41;
      }
      if ( (__int64)v14 > 0 )
      {
        NtfsWriteZerosToPages(a1, a2, (__int64)v8, (__int64)v14, v20, &v40, v45);
        v39 = v40;
        v25 = v45[0];
        goto LABEL_35;
      }
    }
    else
    {
      NtfsZeroDaxRangeInternal(a1, a2, v8, P);
      v21 = (int *)v41;
    }
LABEL_34:
    v25 = v43;
LABEL_35:
    v46 = P;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 184), a2, 8);
    NtfsSnapshotScb(a1, a2);
    FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
    if ( (__int64)P <= *(_QWORD *)(a2 + 32) )
    {
LABEL_38:
      v26 = 0;
      goto LABEL_39;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x20000000) != 0 )
    {
      v13 = *(char **)(a2 + 32);
      v46 = v13;
      goto LABEL_38;
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) == 0 )
      goto LABEL_57;
    v29 = *(char **)(a2 + 464);
    if ( (__int64)P < (__int64)v29 )
      v29 = P;
    if ( (__int64)v29 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_57:
      *(_QWORD *)(a2 + 32) = P;
      v26 = 1;
LABEL_39:
      if ( (__int64)v13 <= *(_QWORD *)(a2 + 40) )
        goto LABEL_65;
      v27 = *(_DWORD *)(a2 + 200);
      if ( (v27 & 0x20000) != 0 )
      {
        v28 = *(_QWORD *)(a2 + 464);
        if ( v28 < (__int64)v13 )
        {
LABEL_63:
          *(_QWORD *)(a2 + 464) = v13;
          goto LABEL_64;
        }
        if ( *(_QWORD *)(a2 + 40) > (__int64)v13 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && v13 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v33 = (unsigned __int64)(v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 < v28 )
              *(_QWORD *)(a2 + 464) = v33;
            goto LABEL_64;
          }
          goto LABEL_63;
        }
      }
LABEL_64:
      *(_QWORD *)(a2 + 40) = v13;
LABEL_65:
      v49 = *(_OWORD *)(a2 + 24);
      v50 = *(_QWORD *)(a2 + 40);
      FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
      LOBYTE(v34) = 1;
      NtfsWriteFileSizes(a1, a2, 0, v34, 1, 1);
      v35 = v47;
      NtfsUpdateScbFromFileObject(v47, a2, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v26 )
      {
        v37 = *(_QWORD *)(v35 + 40);
        if ( v37 )
        {
          v36 = *(_QWORD *)(v37 + 8);
          if ( v36 )
          {
            if ( *((__int64 *)&v49 + 1) > *(_QWORD *)(v36 + 8) )
              NtfsSetBothCacheSizes(a1, v35, &v49, a2);
          }
        }
      }
      if ( v42 )
      {
        if ( !v38 )
        {
          *v21 = v39;
          *(_QWORD *)v44 = v25;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          {
            McTemplateU0di_EtwWriteTransfer(v36, &cachesup_c3861, *v21, v25);
          }
        }
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
      return;
    }
    v30 = *(_DWORD *)(a2 + 200);
    if ( (v30 & 0x20000) != 0 )
    {
      v31 = *(_QWORD *)(a2 + 464);
      if ( v31 < (__int64)v29 )
      {
LABEL_55:
        *(_QWORD *)(a2 + 464) = v29;
        goto LABEL_56;
      }
      if ( *(_QWORD *)(a2 + 40) > (__int64)v29 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v29 == (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v32 = (unsigned __int64)(v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < v31 )
              *(_QWORD *)(a2 + 464) = v32;
          }
          goto LABEL_56;
        }
        goto LABEL_55;
      }
    }
LABEL_56:
    *(_QWORD *)(a2 + 40) = v29;
    goto LABEL_57;
  }
}
