/*
 * XREFs of TxfFsctlCreateMiniversion @ 0x1400FE2F4
 * Callers:
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfCurrentWritableVersion @ 0x140032E88 (TxfCurrentWritableVersion.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfCreateTxfVscb @ 0x14018DE54 (TxfCreateTxfVscb.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfReferenceTransaction @ 0x1402376E0 (TxfReferenceTransaction.c)
 */

__int64 __fastcall TxfFsctlCreateMiniversion(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 TxfVscb; // r13
  char v7; // bl
  _QWORD *v9; // r15
  __int64 v10; // r14
  __int64 v11; // r9
  unsigned int v12; // r8d
  signed int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rdi
  unsigned int v19; // eax
  __int64 v20; // r12
  __int64 v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // rax
  __int64 v24; // r14
  BOOLEAN i; // dl
  __int64 v26; // rcx
  __int64 v27; // r13
  __int64 v28; // r9
  _OWORD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  _QWORD *v34; // rsi
  int v35; // [rsp+20h] [rbp-98h]
  char v36; // [rsp+50h] [rbp-68h]
  char v37; // [rsp+51h] [rbp-67h]
  char v38; // [rsp+52h] [rbp-66h]
  char v39; // [rsp+53h] [rbp-65h]
  __int64 v40; // [rsp+60h] [rbp-58h] BYREF
  PVOID v41; // [rsp+68h] [rbp-50h]
  __int64 v42; // [rsp+70h] [rbp-48h]
  __int64 v43; // [rsp+78h] [rbp-40h]
  _QWORD *v44; // [rsp+80h] [rbp-38h]
  __int64 v45; // [rsp+88h] [rbp-30h]

  TxfVscb = 0LL;
  v39 = 0;
  v37 = 0;
  v38 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v7 = 0;
  v36 = 0;
  if ( !a4 || a3 < 0xC )
  {
    if ( NtfsStatusDebugFlags )
    {
      v12 = 2692725;
      goto LABEL_13;
    }
    return (unsigned int)-1073741811;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x2000000) == 0 )
  {
    v9 = *(_QWORD **)(a2 + 24);
    v44 = v9;
    v10 = v9[23];
    v43 = v10;
    v45 = v10;
    v42 = *(_QWORD *)(a2 + 32);
    v11 = *(_QWORD *)(v42 + 80);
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
    v13 = TxfReferenceTransaction(0, *(_QWORD *)(v10 + 320), 0, *(_QWORD *)(v11 + 56), 1, 0, 0, 0, (__int64)&v40);
    if ( v13 < 0 )
    {
      v20 = 2LL;
      goto LABEL_68;
    }
    v39 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v40 + 24) + 80LL), 1u);
    v16 = *(_QWORD *)(v40 + 40);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v40 + 24) + 80LL));
    v18 = v9[23];
    if ( *(_QWORD *)(v18 + 112) )
    {
      LOBYTE(v17) = 1;
      if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v9[23], v17) )
      {
        v19 = 0;
        v20 = 2LL;
        while ( v19 < 2 )
        {
          v21 = *(_QWORD *)(a1 + 8LL * v19 + 48);
          if ( !v21 || v21 == v18 )
          {
            *(_QWORD *)(a1 + 8LL * v19 + 48) = v18;
            break;
          }
          ++v19;
        }
      }
      else
      {
        v20 = 2LL;
      }
      v36 = 1;
    }
    else
    {
      v20 = 2LL;
    }
    LOBYTE(v35) = 0;
    v13 = NtfsFlushUserStream(a1, v9, 0LL, 0LL, v35);
    v14 = *(unsigned int *)(*(_QWORD *)(a1 + 144) + 24LL);
    if ( (_DWORD)v14 == -1073741432 || (_DWORD)v14 == -1073741608 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)(v14 - 298) > 1
        && (_DWORD)v14 != -1073741608
        && (unsigned int)(v14 + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v14, 0x2916DBu);
      }
      ExRaiseStatus(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL));
    }
    if ( v13 >= 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, (__int64)v9, 0);
      v38 = 1;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 328) + 136LL), 1u);
      v37 = 1;
      v23 = *(_QWORD *)(*(_QWORD *)(v10 + 328) + 24LL);
      v14 = 0LL;
      if ( v23
        && (v15 = *(_QWORD *)(v42 + 80), *(_QWORD *)(v15 + 56) == *(_QWORD *)(v23 + 232))
        && !*(_DWORD *)(v15 + 36) )
      {
        v15 = *(_QWORD *)(v9[66] + 56LL);
        if ( !v15 || (*(_DWORD *)(v15 + 8) & 1) != 0 )
        {
          v13 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_33;
          v22 = 2692881;
        }
        else
        {
          if ( *(_WORD *)(v15 + 304) < 0x3E8u )
          {
            v24 = TxfCurrentWritableVersion(v9[66], 1, 0);
            ExAcquireFastMutex(*(PFAST_MUTEX *)(v24 + 256));
            for ( i = 1; RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v24 + 152), i); i = 0 )
              ;
            ExReleaseFastMutex(*(PFAST_MUTEX *)(v24 + 256));
            if ( !*(_QWORD *)(v24 + 120) && *(_QWORD *)(v24 + 48) == v24 + 48 && (*(_DWORD *)(v24 + 8) & 0x10000) != 0 )
            {
              v26 = *(_QWORD *)(v24 + 264);
              if ( *(_QWORD *)(v26 + 16) == v9[5] && *(_QWORD *)(v26 + 8) == v9[4] && *(_WORD *)(v24 + 304) )
              {
                v13 = 0;
                TxfVscb = v24;
              }
            }
            if ( !TxfVscb )
            {
              v27 = v43;
              v42 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(v43 + 328), 1, 0, 0);
              v41 = ExAllocateFromLookasideListEx(&TxfFcbInfoLookasideList);
              memset(v41, 0, 0x50uLL);
              v29 = v41;
              *((_OWORD *)v41 + 1) = *(_OWORD *)(v27 + 128);
              v29[2] = *(_OWORD *)(v27 + 144);
              v29[3] = *(_OWORD *)(v27 + 160);
              *((_QWORD *)v29 + 8) = *(_QWORD *)(v27 + 176);
              *((_DWORD *)v29 + 18) = *(_DWORD *)(v27 + 280);
              *((_WORD *)v29 + 39) |= 8u;
              v30 = *(_QWORD *)(v27 + 328) + 88LL;
              v31 = *(_QWORD *)v30;
              if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 )
                __fastfail(3u);
              *(_QWORD *)v29 = v31;
              *((_QWORD *)v29 + 1) = v30;
              *(_QWORD *)(v31 + 8) = v29;
              *(_QWORD *)v30 = v29;
              *(_DWORD *)(*(_QWORD *)(v27 + 328) + 4LL) |= 8u;
              LOBYTE(v28) = 1;
              TxfVscb = TxfCreateTxfVscb(a1, v9, 1LL, v28);
              v32 = v42;
              *(_QWORD *)(v42 + 24) = TxfVscb;
              *(_DWORD *)(v32 + 16) |= 0x400u;
              _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x8002u);
              _InterlockedAdd((volatile signed __int32 *)(TxfVscb + 4), 1u);
              v33 = *(_QWORD *)(TxfVscb + 32);
              *(_WORD *)(TxfVscb + 304) = *(_WORD *)(v33 + 304) + 1;
              _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), *(_DWORD *)(v33 + 8) & 0x100);
              _InterlockedOr((volatile signed __int32 *)(TxfVscb + 8), 0x400u);
              *(_QWORD *)(TxfVscb + 280) = v16;
            }
            v14 = a4;
            *(_DWORD *)a4 = 786433;
            *(_WORD *)(a4 + 8) = *(_WORD *)(TxfVscb + 304);
            v15 = *(unsigned int *)(*(_QWORD *)(TxfVscb + 16) + 40LL);
            *(_DWORD *)(a4 + 4) = v15;
            *a5 = 12;
            v7 = v36;
            goto LABEL_68;
          }
          v13 = -1072103386;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_33;
          v22 = 2692890;
        }
      }
      else
      {
        v13 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v22 = 2692870;
      }
    }
    else
    {
      if ( v13 != -1073741740 )
        goto LABEL_33;
      v13 = -1073741670;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v22 = 2692842;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v13, v22);
LABEL_33:
    v7 = v36;
LABEL_68:
    if ( v37 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v43 + 328) + 136LL));
    if ( v38 )
      NtfsReleaseFcbEx(a1, v9[23], 0);
    if ( v7 )
    {
      NtfsReleasePagingResourcePriv(v15, v9[23]);
      if ( a1 )
      {
        v34 = (_QWORD *)(a1 + 48);
        do
        {
          if ( *v34 == v9[23] )
            *v34 = 0LL;
          ++v34;
          --v20;
        }
        while ( v20 );
      }
    }
    if ( v39 )
    {
      LOBYTE(v14) = 1;
      TxfDereferenceTransaction(&v40, v14);
    }
    return (unsigned int)v13;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x29167Eu);
  return 3221225634LL;
}
