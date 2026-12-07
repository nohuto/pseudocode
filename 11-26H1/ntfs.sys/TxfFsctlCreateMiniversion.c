/*
 * XREFs of TxfFsctlCreateMiniversion
 * Callers:
 *     TxfFsctl
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsFlushUserStream
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateTxfVscb
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTransaction
 *     TxfReferenceTransaction
 *     TxfSearchAddTxfFcbCleanupList
 */

__int64 __fastcall TxfFsctlCreateMiniversion(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  _DWORD *TxfVscb; // r13
  char v7; // bl
  _QWORD *v9; // r15
  __int64 v10; // r14
  __int64 v11; // r9
  unsigned int v12; // r8d
  signed int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // r12
  __int64 v19; // rcx
  unsigned int v20; // edx
  unsigned int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // r14
  BOOLEAN i; // dl
  __int64 v25; // rcx
  __int64 v26; // r13
  _OWORD *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  _DWORD *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rsi
  char v33; // [rsp+50h] [rbp-68h]
  char v34; // [rsp+51h] [rbp-67h]
  char v35; // [rsp+52h] [rbp-66h]
  char v36; // [rsp+53h] [rbp-65h]
  __int64 v37; // [rsp+60h] [rbp-58h] BYREF
  PVOID v38; // [rsp+68h] [rbp-50h]
  _DWORD *v39; // [rsp+70h] [rbp-48h]
  __int64 v40; // [rsp+78h] [rbp-40h]
  _QWORD *v41; // [rsp+80h] [rbp-38h]
  __int64 v42; // [rsp+88h] [rbp-30h]

  TxfVscb = 0LL;
  v36 = 0;
  v34 = 0;
  v35 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v7 = 0;
  v33 = 0;
  if ( !a4 || a3 < 0xC )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2692725;
      goto LABEL_13;
    }
    return (unsigned int)-1073741811;
  }
  if ( (*(_DWORD *)(a1[13] + 4LL) & 0x2000000) == 0 )
  {
    v9 = *(_QWORD **)(a2 + 24);
    v41 = v9;
    v10 = v9[23];
    v40 = v10;
    v42 = v10;
    v39 = *(_DWORD **)(a2 + 32);
    v11 = *((_QWORD *)v39 + 10);
    if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692751;
LABEL_13:
        v13 = -1073741811;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
        return (unsigned int)v13;
      }
      return (unsigned int)-1073741811;
    }
    if ( !*(_QWORD *)(v10 + 328) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 2692756;
        goto LABEL_13;
      }
      return (unsigned int)-1073741811;
    }
    v13 = TxfReferenceTransaction(0LL, *(_QWORD *)(v10 + 320), 0LL, *(_KTRANSACTION **)(v11 + 56), 1, 0, 0, 0, &v37);
    if ( v13 < 0 )
    {
      v18 = 2LL;
      goto LABEL_68;
    }
    v36 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v37 + 24) + 80LL), 1u);
    v15 = *(_QWORD *)(v37 + 40);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v37 + 24) + 80LL));
    v16 = v9[23];
    if ( *(_QWORD *)(v16 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v9[23], 1u) )
      {
        v17 = 0;
        v18 = 2LL;
        while ( v17 < 2 )
        {
          v19 = a1[v17 + 6];
          if ( !v19 || v19 == v16 )
          {
            a1[v17 + 6] = v16;
            break;
          }
          ++v17;
        }
      }
      else
      {
        v18 = 2LL;
      }
      v33 = 1;
    }
    else
    {
      v18 = 2LL;
    }
    v13 = NtfsFlushUserStream((__int64)a1, (__int64)v9, 0LL, 0, 0);
    v20 = *(_DWORD *)(a1[18] + 24LL);
    if ( v20 == -1073741432 || v20 == -1073741608 )
    {
      if ( NtfsStatusDebugFlags && v20 - 298 > 1 && v20 != -1073741608 && v20 + 2147483643 > 1 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v20, 0x2916DBu);
      }
      ExRaiseStatus(*(_DWORD *)(a1[18] + 24LL));
    }
    if ( v13 >= 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, (__int64)v9, 0);
      v35 = 1;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL), 1u);
      v34 = 1;
      v22 = *(_QWORD *)(*(_QWORD *)(v10 + 328) + 24LL);
      if ( v22
        && (v14 = *((_QWORD *)v39 + 10), *(_QWORD *)(v14 + 56) == *(_QWORD *)(v22 + 232))
        && !*(_DWORD *)(v14 + 36) )
      {
        v14 = *(_QWORD *)(v9[66] + 56LL);
        if ( !v14 || (*(_DWORD *)(v14 + 8) & 1) != 0 )
        {
          v13 = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_33;
          }
          v21 = 2692881;
        }
        else
        {
          if ( *(_WORD *)(v14 + 304) < 0x3E8u )
          {
            v23 = TxfCurrentWritableVersion(v9[66], 1, 0);
            ExAcquireFastMutex(*(PFAST_MUTEX *)(v23 + 256));
            for ( i = 1; RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v23 + 152), i); i = 0 )
            {
              ;
            }
            ExReleaseFastMutex(*(PFAST_MUTEX *)(v23 + 256));
            if ( !*(_QWORD *)(v23 + 120) && *(_QWORD *)(v23 + 48) == v23 + 48 && (*(_DWORD *)(v23 + 8) & 0x10000) != 0 )
            {
              v25 = *(_QWORD *)(v23 + 264);
              if ( *(_QWORD *)(v25 + 16) == v9[5] && *(_QWORD *)(v25 + 8) == v9[4] && *(_WORD *)(v23 + 304) )
              {
                v13 = 0;
                TxfVscb = (_DWORD *)v23;
              }
            }
            if ( !TxfVscb )
            {
              v26 = v40;
              v39 = TxfSearchAddTxfFcbCleanupList((__int64)a1, *(_QWORD *)(v40 + 328), 1, 0, 0);
              v38 = ExAllocateFromLookasideListEx(&TxfFcbInfoLookasideList);
              memset(v38, 0, 0x50uLL);
              v27 = v38;
              *((_OWORD *)v38 + 1) = *(_OWORD *)(v26 + 128);
              v27[2] = *(_OWORD *)(v26 + 144);
              v27[3] = *(_OWORD *)(v26 + 160);
              *((_QWORD *)v27 + 8) = *(_QWORD *)(v26 + 176);
              *((_DWORD *)v27 + 18) = *(_DWORD *)(v26 + 280);
              *((_WORD *)v27 + 39) |= 8u;
              v28 = *(_QWORD *)(v26 + 328) + 88LL;
              v29 = *(_QWORD *)v28;
              if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28 )
              {
                __fastfail(3u);
              }
              *(_QWORD *)v27 = v29;
              *((_QWORD *)v27 + 1) = v28;
              *(_QWORD *)(v29 + 8) = v27;
              *(_QWORD *)v28 = v27;
              *(_DWORD *)(*(_QWORD *)(v26 + 328) + 4LL) |= 8u;
              TxfVscb = TxfCreateTxfVscb((__int64)a1, (__int64)v9, 1, 1);
              v30 = v39;
              *((_QWORD *)v39 + 3) = TxfVscb;
              v30[4] |= 0x400u;
              _InterlockedOr(TxfVscb + 2, 0x8002u);
              _InterlockedAdd(TxfVscb + 1, 1u);
              v31 = *((_QWORD *)TxfVscb + 4);
              *((_WORD *)TxfVscb + 152) = *(_WORD *)(v31 + 304) + 1;
              _InterlockedOr(TxfVscb + 2, *(_DWORD *)(v31 + 8) & 0x100);
              _InterlockedOr(TxfVscb + 2, 0x400u);
              *((_QWORD *)TxfVscb + 35) = v15;
            }
            *(_DWORD *)a4 = 786433;
            *(_WORD *)(a4 + 8) = *((_WORD *)TxfVscb + 152);
            v14 = *(unsigned int *)(*((_QWORD *)TxfVscb + 2) + 40LL);
            *(_DWORD *)(a4 + 4) = v14;
            *a5 = 12;
            v7 = v33;
            goto LABEL_68;
          }
          v13 = -1072103386;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_33;
          }
          v21 = 2692890;
        }
      }
      else
      {
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_33;
        }
        v21 = 2692870;
      }
    }
    else
    {
      if ( v13 != -1073741740 )
      {
        goto LABEL_33;
      }
      v13 = -1073741670;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_33;
      }
      v21 = 2692842;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v13, v21);
LABEL_33:
    v7 = v33;
LABEL_68:
    if ( v34 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v40 + 328) + 136LL));
    }
    if ( v35 )
    {
      NtfsReleaseFcbEx((__int64)a1, v9[23], 0);
    }
    if ( v7 )
    {
      NtfsReleasePagingResourcePriv(v14, v9[23]);
      if ( a1 )
      {
        v32 = a1 + 6;
        do
        {
          if ( *v32 == v9[23] )
          {
            *v32 = 0LL;
          }
          ++v32;
          --v18;
        }
        while ( v18 );
      }
    }
    if ( v36 )
    {
      TxfDereferenceTransaction(&v37, 1);
    }
    return (unsigned int)v13;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x29167Eu);
  }
  return 3221225634LL;
}
