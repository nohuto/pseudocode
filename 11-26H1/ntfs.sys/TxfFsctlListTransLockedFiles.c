/*
 * XREFs of TxfFsctlListTransLockedFiles
 * Callers:
 *     TxfFsctl
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     TxfCreateAndAcquireFcb
 *     TxfDereferenceTransaction
 *     TxfReferenceTransaction
 */

__int64 __fastcall TxfFsctlListTransLockedFiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned int v12; // edi
  __int64 v13; // rcx
  _QWORD *v14; // rbx
  __int64 v15; // rdi
  _QWORD *v16; // r12
  _QWORD *PoolWithTag; // rax
  PVOID *v18; // rcx
  PVOID *v19; // rbx
  unsigned int v20; // r14d
  __int64 v21; // r14
  int v22; // ecx
  const void **v23; // rbx
  int v24; // ecx
  _QWORD *v25; // rdx
  PVOID v26; // rcx
  PVOID *v27; // rax
  _WORD v29[7]; // [rsp+52h] [rbp-E6h] BYREF
  PVOID v30; // [rsp+60h] [rbp-D8h] BYREF
  PVOID *v31; // [rsp+68h] [rbp-D0h]
  __int64 v32; // [rsp+70h] [rbp-C8h]
  __int128 v33; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+88h] [rbp-B0h]
  __int64 v35; // [rsp+90h] [rbp-A8h]
  __int64 v36; // [rsp+98h] [rbp-A0h]
  __int64 v37; // [rsp+A0h] [rbp-98h]
  __int64 v38; // [rsp+A8h] [rbp-90h]
  __int128 *v39; // [rsp+B0h] [rbp-88h]
  _QWORD *v40; // [rsp+B8h] [rbp-80h]
  PVOID *v41; // [rsp+C0h] [rbp-78h]
  unsigned int *v42; // [rsp+C8h] [rbp-70h]
  __int64 v43; // [rsp+D0h] [rbp-68h]
  __int64 v44; // [rsp+D8h] [rbp-60h]
  __int128 v45; // [rsp+E0h] [rbp-58h] BYREF

  v38 = a1;
  v42 = a7;
  v10 = *(_QWORD *)(a2 + 320);
  v34 = v10;
  *(_QWORD *)&v29[3] = 0LL;
  v40 = 0LL;
  v32 = 0LL;
  v37 = 0LL;
  v45 = 0LL;
  v33 = 0uLL;
  v29[0] = 0;
  v31 = &v30;
  v30 = &v30;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B4Eu);
    v10 = v34;
  }
  if ( a4 )
  {
    if ( a6 )
    {
      v11 = 40LL;
      if ( a3 >= 0x28 && a5 >= 0x28 )
      {
        v45 = *a4;
        v36 = 0LL;
        v35 = 0LL;
        *(_OWORD *)a6 = v45;
        *(_QWORD *)(a6 + 16) = 0LL;
        *(_QWORD *)(a6 + 24) = 0LL;
        *(_QWORD *)(a6 + 32) = 0LL;
        v12 = TxfReferenceTransaction(0LL, v10, &v45, 0LL, 1, 1, 0, 0, (__int64 *)&v29[3]);
        if ( v12 )
        {
          goto LABEL_51;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B7Bu);
        }
        v37 = *(_QWORD *)(v34 + 16);
        if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        {
          NtfsAcquireExclusiveVcb(a1, v37, 1);
        }
        else
        {
          NtfsAcquireSharedVcb(a1, v37, 1);
        }
        HIBYTE(v29[0]) = 1;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)&v29[3] + 24LL) + 80LL), 1u);
        v13 = *(_QWORD *)&v29[3];
        v14 = *(_QWORD **)(*(_QWORD *)&v29[3] + 192LL);
        v35 = 40LL;
        v15 = a6 + 40;
        v44 = a6 + 40;
        *(_QWORD *)(a6 + 32) = 40LL;
        v16 = 0LL;
        v43 = 0LL;
        while ( v14 != (_QWORD *)(v13 + 192) )
        {
          v40 = v14 - 9;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, '0ftN');
          PoolWithTag[2] = *(v14 - 8);
          *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v14 - 17);
          v18 = v31;
          if ( *v31 != &v30 )
          {
            __fastfail(3u);
          }
          *PoolWithTag = &v30;
          PoolWithTag[1] = v18;
          *v18 = PoolWithTag;
          v31 = (PVOID *)PoolWithTag;
          v14 = (_QWORD *)*v14;
          v13 = *(_QWORD *)&v29[3];
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
        v19 = (PVOID *)v30;
        v41 = (PVOID *)v30;
        v20 = a5;
        while ( 1 )
        {
          if ( v19 == &v30 )
          {
            if ( v16 )
            {
              *v16 = 0LL;
            }
            else
            {
              *(_QWORD *)(a6 + 32) = 0LL;
            }
            TxfDereferenceTransaction((__int64 *)&v29[3], 1);
            *(_OWORD *)a6 = v45;
            *(_QWORD *)(a6 + 16) = v36;
            *(_QWORD *)(a6 + 24) = v11;
            if ( v20 >= v11 )
            {
              v12 = 0;
              *v42 = v11;
            }
            else
            {
              *v42 = v20;
              v12 = -2147483643;
            }
            v32 = 0LL;
            goto LABEL_51;
          }
          v21 = TxfCreateAndAcquireFcb(a1, v34, (__int64)v19[2], 0, 0, v29);
          v32 = v21;
          v22 = (_DWORD)v19[3] & 0x200100;
          if ( v22 != 256 )
          {
            if ( v22 == 0x200000 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v21, 0LL, 1, 1LL, 0LL, &v33);
              v23 = (const void **)&v33;
              v39 = &v33;
              goto LABEL_26;
            }
            if ( v22 == 2097408 )
            {
              v23 = 0LL;
              v39 = 0LL;
              goto LABEL_26;
            }
          }
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v21, 0LL, 0, 0LL, 0LL, &v33);
          v23 = (const void **)&v33;
          v39 = &v33;
LABEL_26:
          if ( *(_DWORD *)(v21 + 24) )
          {
            NtfsReleaseFcbEx(a1, v21, 0);
          }
          else
          {
            NtfsTeardownStructures(a1, v21, 0LL, 0, 0LL);
          }
          v32 = 0LL;
          LOBYTE(v29[0]) = 0;
          ++v36;
          if ( v23 )
          {
            v11 += (*(unsigned __int16 *)v23 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
          }
          else
          {
            v11 += 48LL;
          }
          v35 = v11;
          v20 = a5;
          if ( v11 <= a5 )
          {
            if ( v23 )
            {
              memmove((void *)(v15 + 40), v23[1], *(unsigned __int16 *)v23);
              *(_WORD *)(v15 + 2 * ((unsigned __int64)*(unsigned __int16 *)v23 >> 1) + 40) = 0;
            }
            else
            {
              *(_WORD *)(v15 + 40) = 0;
            }
            *(_QWORD *)v15 = v11;
            *(_DWORD *)(v15 + 8) = 0;
            v24 = 0;
            v25 = v40;
            if ( (*((_DWORD *)v40 + 1) & 0x100) != 0 )
            {
              *(_DWORD *)(v15 + 8) = 1;
              v24 = 1;
            }
            if ( (*((_DWORD *)v25 + 1) & 0x200000) != 0 )
            {
              *(_DWORD *)(v15 + 8) = v24 | 2;
            }
            *(_QWORD *)(v15 + 24) = 0LL;
            *(_QWORD *)(v15 + 32) = 0LL;
            *(_QWORD *)(v15 + 16) = v25[1];
            v16 = (_QWORD *)v15;
            v43 = v15;
            v15 = v11 + a6;
            v44 = v11 + a6;
          }
          v19 = (PVOID *)*v41;
          v41 = (PVOID *)*v41;
        }
      }
    }
  }
  v12 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290B57u);
  }
LABEL_51:
  if ( HIBYTE(v29[0]) )
  {
    NtfsReleaseVcb(a1, v37);
  }
  while ( 1 )
  {
    v26 = v30;
    if ( v30 == &v30 )
    {
      break;
    }
    v27 = *(PVOID **)v30;
    if ( *((PVOID **)v30 + 1) != &v30 || v27[1] != v30 )
    {
      __fastfail(3u);
    }
    v30 = *(PVOID *)v30;
    v27[1] = &v30;
    ExFreePoolWithTag(v26, 0);
  }
  if ( *(_QWORD *)&v29[3] )
  {
    TxfDereferenceTransaction((__int64 *)&v29[3], 1);
  }
  return v12;
}
