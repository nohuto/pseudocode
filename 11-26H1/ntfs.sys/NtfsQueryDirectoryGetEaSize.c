/*
 * XREFs of NtfsQueryDirectoryGetEaSize
 * Callers:
 *     NtfsQueryDirectory
 * Callees:
 *     _local_unwind_0
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCanContinueIndexEnumeration
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 */

char __fastcall NtfsQueryDirectoryGetEaSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        __int64 *a8,
        _BYTE *a9,
        unsigned int *a10)
{
  char v11; // r14
  char *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rbx
  _QWORD *v15; // r12
  unsigned int v16; // esi
  unsigned __int64 v17; // r14
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  int v22; // ecx
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int16 *v25; // rdx
  unsigned int v26; // ecx
  unsigned int v27; // edx
  __int64 v28; // rcx
  _ERESOURCE *v29; // rcx
  __int64 v30; // rcx
  __int64 v32; // [rsp+0h] [rbp-108h] BYREF
  __int64 v33; // [rsp+20h] [rbp-E8h]
  char v34; // [rsp+50h] [rbp-B8h]
  char v35; // [rsp+51h] [rbp-B7h]
  char v36; // [rsp+52h] [rbp-B6h]
  char v37; // [rsp+53h] [rbp-B5h]
  __int64 v38; // [rsp+58h] [rbp-B0h]
  unsigned int v39; // [rsp+60h] [rbp-A8h]
  int v40; // [rsp+64h] [rbp-A4h] BYREF
  __int64 *v41; // [rsp+68h] [rbp-A0h]
  _QWORD v42[19]; // [rsp+70h] [rbp-98h] BYREF

  v41 = &v32;
  v38 = 0LL;
  v40 = 0;
  v11 = 0;
  v35 = 0;
  v34 = 0;
  v36 = 0;
  memset(v42, 0, 0x58uLL);
  if ( !*a8 )
  {
    v12 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
    *a8 = (__int64)v12;
    *((_QWORD *)v12 + 11) = 0LL;
    memset(v12 + 104, 0, 0xE0uLL);
    *(_OWORD *)(v12 + 330) = 0LL;
    *(_OWORD *)(v12 + 346) = 0LL;
    *(_DWORD *)(v12 + 362) = 0;
    *((_WORD *)v12 + 183) = 0;
    memset(v12, 0, 0x58uLL);
    *((_QWORD *)v12 + 12) = v12 + 112;
    *((_WORD *)v12 + 164) = 3;
  }
  v13 = a5;
  if ( a5 )
  {
    v38 = a5;
  }
  else
  {
    v14 = *a8;
    v13 = *(_QWORD *)(*a8 + 352);
    v15 = a6;
    if ( v13 && *(_QWORD *)(v13 + 8) == *a6 )
    {
      v38 = *(_QWORD *)(*a8 + 352);
    }
    else
    {
      v39 = 0;
      if ( (*(_BYTE *)(v14 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
        *(_WORD *)(v14 + 330) &= ~1u;
      }
      if ( *(_QWORD *)(v14 + 352) )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(a1 + 104) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 352) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
        v28 = *(_QWORD *)(v14 + 352);
        if ( *(_WORD *)v28 != 1794 )
        {
          goto LABEL_38;
        }
        v29 = (_ERESOURCE *)(*(_QWORD *)(v28 + 104) + 64LL);
        goto LABEL_33;
      }
      while ( 1 )
      {
        v16 = 0;
        v39 = 0;
        while ( v16 < *(unsigned __int16 *)(v14 + 328) )
        {
          v17 = (unsigned __int64)v16 << 6;
          v18 = *(void **)(v17 + *(_QWORD *)(v14 + 96));
          if ( v18 )
          {
            CcUnpinData(v18);
            *(_QWORD *)(v17 + *(_QWORD *)(v14 + 96)) = 0LL;
          }
          v39 = ++v16;
        }
        v19 = *(void **)(v14 + 16);
        if ( v19 )
        {
          CcUnpinData(v19);
          *(_QWORD *)(v14 + 16) = 0LL;
        }
        v20 = *(void **)(v14 + 40);
        if ( v20 )
        {
          CcUnpinData(v20);
          *(_QWORD *)(v14 + 40) = 0LL;
        }
        v21 = *(void **)(v14 + 72);
        if ( v21 )
        {
          CcUnpinData(v21);
          *(_QWORD *)(v14 + 72) = 0LL;
        }
        memset((void *)v14, 0, 0x58uLL);
        if ( (*(_DWORD *)(a7 + 48) & 0x30000000) != 0 )
        {
          v22 = 34;
        }
        else
        {
          v22 = 32;
        }
        v23 = *(_QWORD *)(a3 + 184);
        v24 = *(_QWORD *)(v23 + 320);
        if ( !v24 )
        {
          v24 = *(_QWORD *)(*(_QWORD *)(v23 + 96) + 6248LL);
        }
        LODWORD(v33) = v22;
        v13 = NtfsCreateFcb(a1, a2, v24, *v15, v33, &v40);
        v38 = v13;
        v34 = 1;
        if ( NtfsAcquireSharedFcb((GUID *)a1, v13, 0LL, 3) )
        {
          break;
        }
        v15 = (_QWORD *)a3;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
        v14 = (__int64)a9;
        *a9 = 0;
        NtfsAcquireSharedFcb((GUID *)a1, v13, 0LL, 1);
        v11 = 1;
        v35 = 1;
        NtfsAcquireSharedFcb((GUID *)a1, v15[23], (__int64)v15, 0);
        *a9 = 1;
        if ( NtfsCanContinueIndexEnumeration(v30, a4, a3) )
        {
          goto LABEL_25;
        }
        v37 = 0;
        local_unwind_0((__int64)v41, (__int64)&loc_1401B24C7);
LABEL_38:
        v29 = *(_ERESOURCE **)(v28 + 8);
LABEL_33:
        ExReleaseResourceLite(v29);
        *(_QWORD *)(v14 + 352) = 0LL;
      }
      v11 = 1;
      v35 = 1;
LABEL_25:
      ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
      ExReleasePushLockEx(a2 + 656, 0LL);
      v34 = 0;
    }
  }
  memset(v42, 0, 0x58uLL);
  v36 = 1;
  if ( NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v42) )
  {
    v25 = (unsigned __int16 *)(*(unsigned __int16 *)(v42[0] + 20LL) + v42[0]);
    v26 = *((_DWORD *)v25 + 1);
    if ( v26 )
    {
      v27 = *v25;
      if ( v26 < v27 || v26 > v27 + 0xFFFF )
      {
        v26 = v27 + 4;
      }
      *a10 = v26;
    }
  }
  if ( v42[2] )
  {
    CcUnpinData((PVOID)v42[2]);
    v42[2] = 0LL;
  }
  if ( v42[5] )
  {
    CcUnpinData((PVOID)v42[5]);
    v42[5] = 0LL;
  }
  if ( v42[9] )
  {
    CcUnpinData((PVOID)v42[9]);
    v42[9] = 0LL;
  }
  if ( v11 )
  {
    NtfsReleaseFcbEx(a1, v13, 0);
  }
  return 1;
}
