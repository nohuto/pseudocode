/*
 * XREFs of NtfsZeroDaxRange
 * Callers:
 *     NtfsZeroData
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0di_EtwWriteTransfer
 *     McTemplateU0piiipdi_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsUpdateScbFromFileObject
 *     NtfsWriteFileSizes
 *     NtfsWriteZerosToPages
 *     NtfsZeroDaxRangeInternal
 *     NtfsZeroDaxRangeMultiThread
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
  _FILE_OBJECT *v34; // rdi
  __int64 SharedCacheMap; // rcx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  char v37; // [rsp+50h] [rbp-B8h]
  int v38; // [rsp+54h] [rbp-B4h]
  int v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h]
  __int64 v41; // [rsp+68h] [rbp-A0h]
  __int64 v42; // [rsp+70h] [rbp-98h]
  __int64 v43; // [rsp+78h] [rbp-90h]
  __int64 v44[2]; // [rsp+80h] [rbp-88h] BYREF
  char *v45; // [rsp+90h] [rbp-78h]
  _FILE_OBJECT *v46; // [rsp+98h] [rbp-70h]
  __int64 v47; // [rsp+A0h] [rbp-68h]
  _CC_FILE_SIZES v48; // [rsp+A8h] [rbp-60h] BYREF

  v8 = a4;
  v46 = (_FILE_OBJECT *)a3;
  v41 = a6;
  v40 = (__int64)a7;
  v43 = (__int64)a8;
  v47 = a1;
  v44[1] = a2;
  v38 = 0;
  v42 = 0LL;
  memset(&v48, 0, sizeof(v48));
  v11 = (unsigned int)dword_140099E60;
  v12 = dword_140099E64;
  v13 = P;
  v14 = (char *)(P - a4);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
  {
    if ( a8 )
    {
      v15 = *a8;
    }
    else
    {
      v15 = 0LL;
    }
    if ( a7 )
    {
      v16 = *a7;
    }
    else
    {
      v16 = 0;
    }
    McTemplateU0piiipdi_EtwWriteTransfer(v15, (__int64)a7, a2, a4, P, P - a4, a6, v16, v15);
  }
  if ( (__int64)v14 > 0 )
  {
    if ( (__int64)v14 < v11 || v12 < 2 )
    {
      v17 = 0;
      v37 = 0;
    }
    else
    {
      v17 = 1;
      v37 = 1;
    }
    CurrentNodeNumber = KeGetCurrentNodeNumber();
    v19 = *(_DWORD *)(*(_QWORD *)(a2 + 192) + 11776LL);
    if ( v19 != -1 )
    {
      if ( !v17 && CurrentNodeNumber == v19 )
      {
        v37 = 0;
        goto LABEL_20;
      }
      v17 = 1;
      v37 = 1;
    }
    if ( v17 )
    {
      v21 = (int *)v40;
      NtfsZeroDaxRangeMultiThread(v12, a1, a2, (__int64)v8, P, v41, (int *)v40, (__int64 *)v43);
      goto LABEL_34;
    }
LABEL_20:
    v20 = (unsigned int *)v41;
    if ( v41 )
    {
      v21 = (int *)v40;
      v38 = *(_DWORD *)v40;
      v39 = *(_DWORD *)v40;
      v22 = *(_QWORD *)v43;
      v42 = v22;
      v44[0] = v22;
      if ( (__int64)v8 < v22 )
      {
        v23 = v22 - (_QWORD)v8;
        v24 = (__int64)v14;
        if ( v23 <= (__int64)v14 )
        {
          v24 = v23;
        }
        NtfsZeroDaxRangeInternal(a1, a2, (__int64)v8, (signed __int64)&v8[v24]);
        v20 = (unsigned int *)v41;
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
        v21 = (int *)v40;
      }
      if ( (__int64)v14 > 0 )
      {
        NtfsWriteZerosToPages(a1, a2, (__int64)v8, (__int64)v14, v20, &v39, v44);
        v38 = v39;
        v25 = v44[0];
        goto LABEL_35;
      }
    }
    else
    {
      NtfsZeroDaxRangeInternal(a1, a2, (__int64)v8, (signed __int64)P);
      v21 = (int *)v40;
    }
LABEL_34:
    v25 = v42;
LABEL_35:
    v45 = P;
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 184), a2, 8);
    NtfsSnapshotScb((_QWORD *)a1, a2);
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
      v45 = v13;
      goto LABEL_38;
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) == 0 )
    {
      goto LABEL_57;
    }
    v29 = *(char **)(a2 + 464);
    if ( (__int64)P < (__int64)v29 )
    {
      v29 = P;
    }
    if ( (__int64)v29 <= *(_QWORD *)(a2 + 40) )
    {
LABEL_57:
      *(_QWORD *)(a2 + 32) = P;
      v26 = 1;
LABEL_39:
      if ( (__int64)v13 <= *(_QWORD *)(a2 + 40) )
      {
        goto LABEL_65;
      }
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
            {
              *(_QWORD *)(a2 + 464) = v33;
            }
            goto LABEL_64;
          }
          goto LABEL_63;
        }
      }
LABEL_64:
      *(_QWORD *)(a2 + 40) = v13;
LABEL_65:
      v48 = *(_CC_FILE_SIZES *)(a2 + 24);
      FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
      NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
      v34 = v46;
      NtfsUpdateScbFromFileObject((__int64)v46, a2, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v26 )
      {
        SectionObjectPointer = v34->SectionObjectPointer;
        if ( SectionObjectPointer )
        {
          SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
          if ( SharedCacheMap )
          {
            if ( v48.FileSize.QuadPart > *(_QWORD *)(SharedCacheMap + 8) )
            {
              NtfsSetBothCacheSizes(a1, v34, &v48, a2);
            }
          }
        }
      }
      if ( v41 )
      {
        if ( !v37 )
        {
          *v21 = v38;
          *(_QWORD *)v43 = v25;
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          {
            McTemplateU0di_EtwWriteTransfer(SharedCacheMap, &cachesup_c3861, *v21, v25);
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
            {
              *(_QWORD *)(a2 + 464) = v32;
            }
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
