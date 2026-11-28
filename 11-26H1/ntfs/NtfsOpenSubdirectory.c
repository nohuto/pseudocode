/*
 * XREFs of NtfsOpenSubdirectory @ 0x140267774
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseScbWithPaging @ 0x14001FE10 (NtfsReleaseScbWithPaging.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x14003F1B4 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsNameIsStillPresent @ 0x14022B420 (NtfsNameIsStillPresent.c)
 */

_QWORD *__fastcall NtfsOpenSubdirectory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        const void **a4,
        unsigned __int8 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rdi
  char v12; // bl
  __int64 v13; // rcx
  __int64 v14; // r15
  char v15; // bl
  __int64 v16; // rcx
  char v17; // bl
  _QWORD *Lcb; // r15
  char v19; // bl
  __int64 v21; // r10
  unsigned int v22; // eax
  unsigned __int16 v23; // cx
  __int64 v24; // [rsp+78h] [rbp-B8h]
  int v25; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v26; // [rsp+C0h] [rbp-70h]
  __int128 v27; // [rsp+C8h] [rbp-68h]
  __int64 v28; // [rsp+D8h] [rbp-58h]
  __int64 v29; // [rsp+E0h] [rbp-50h]
  __int128 v30; // [rsp+E8h] [rbp-48h]

  v29 = 0LL;
  *(_QWORD *)&v27 = 0LL;
  v25 = 0;
  v28 = *(_QWORD *)(a1 + 104);
  v9 = v28;
  v10 = NtfsCreateFcb(a1, v28, 0LL, *a3, 34, &v25);
  v11 = v10;
  v29 = v10;
  v12 = 4;
  if ( (v25 & 1) != 0 )
  {
    *(_QWORD *)(a6 + 96) = v10;
    *a7 = 0LL;
  }
  else
  {
    v12 = 20;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x100) != 0 && a2 && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 5
    || *(int *)(v10 + 176) < 0
    && (v13 = *(_QWORD *)(v10 + 320)) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 132), 4, 4) == 2 )
  {
    NtfsAcquireFcbWithPaging(a1, v10, 0LL, 0);
    v14 = v9 + 656;
    ExAcquirePushLockSharedEx(v9 + 656, 0LL);
    v15 = v12 | 1;
    if ( *(int *)(v11 + 176) < 0 )
    {
      v16 = *(_QWORD *)(v11 + 320);
      if ( v16 )
      {
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 132), 4, 4) == 2 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v21 = *(_QWORD *)(v9 + 248);
            v22 = *(unsigned __int16 *)(v21 + 6);
            if ( v22 > 0x40 || (v22 & 1) != 0 )
            {
              v23 = 0;
              LODWORD(v26) = 0;
            }
            else
            {
              v23 = *(_WORD *)(v21 + 6);
              LODWORD(v26) = v23;
            }
            *(_QWORD *)&v27 = v23;
            *((_QWORD *)&v27 + 1) = v21 + 32;
            v30 = v27;
            LODWORD(v24) = *(unsigned __int16 *)(v9 + 7872) >> 1;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v23 >> 1,
              &create_c12474,
              KeGetCurrentThread(),
              v9,
              v24,
              *(_QWORD *)(v9 + 7880),
              v23 >> 1,
              v21 + 32,
              v11,
              *(_QWORD *)(v11 + 8),
              *(_DWORD *)(*(_QWORD *)(v11 + 320) + 132LL));
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA30C7u);
          NtfsRaiseStatusInternal(a1, 3221225506LL, 0LL, 0LL, 667847LL);
        }
      }
    }
  }
  else
  {
    v14 = v9 + 656;
    if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v10, 0LL, 2) )
    {
      v26 = a2 + 208;
      if ( a2 )
      {
        ExAcquirePushLockSharedEx(v9 + 656, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 28LL));
        ExReleasePushLockEx(v9 + 656, 0LL);
        v12 |= 0xAu;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 208));
      }
      else
      {
        v26 = 208LL;
      }
      if ( *(_QWORD *)(v11 + 112) )
        *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( a2 )
      {
        NtfsReleaseScbWithPaging(a1, a2);
        *(_DWORD *)(a6 + 156) &= ~0x400u;
        NtfsAcquireFcbWithPaging(a1, v11, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        ExAcquirePushLockSharedEx(v9 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)v26);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 28LL));
        v15 = v12 & 0xF6 | 1;
        goto LABEL_24;
      }
      NtfsAcquireFcbWithPaging(a1, v11, 0LL, 0);
    }
    ExAcquirePushLockSharedEx(v9 + 656, 0LL);
    v15 = v12 | 1;
  }
LABEL_24:
  _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
  ExReleasePushLockEx(v14, 0LL);
  v17 = v15 & 0xFA;
  if ( (v17 & 2) != 0 )
  {
    if ( (*(_DWORD *)(a6 + 156) & 0x100000) != 0 )
      goto LABEL_29;
    if ( !NtfsNameIsStillPresent(a1, v11, a4, (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL), a5, 0LL) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 667923LL);
  }
  if ( (*(_DWORD *)(a6 + 156) & 0x100000) == 0 )
  {
    Lcb = NtfsCreateLcb(a1, a2, v11, a4, a5, 0LL);
    goto LABEL_30;
  }
LABEL_29:
  Lcb = (_QWORD *)v27;
LABEL_30:
  v19 = v17 & 0xEF;
  *a7 = Lcb;
  *(_QWORD *)(a6 + 96) = v11;
  if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, (*(_DWORD *)(a6 + 156) & 0x10) != 0, 0, v11, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 4504LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, (_QWORD *)v11);
    if ( *(_DWORD *)(a1 + 28) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  if ( (v19 & 4) != 0 )
  {
    if ( (v19 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v9 + 656, 0LL);
      v19 |= 1u;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
  }
  if ( (v19 & 8) != 0 )
  {
    if ( (v19 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v9 + 656, 0LL);
      v19 |= 1u;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 208));
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 184) + 28LL));
  }
  if ( (v19 & 1) != 0 )
    ExReleasePushLockEx(v9 + 656, 0LL);
  if ( (v19 & 0x10) != 0 )
    NtfsTeardownStructures(a1, v11, 0LL, 0, 0LL);
  return Lcb;
}
