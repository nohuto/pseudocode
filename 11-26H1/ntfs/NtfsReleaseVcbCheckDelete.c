/*
 * XREFs of NtfsReleaseVcbCheckDelete @ 0x14000C9E4
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsRestartUsnJournalWorker @ 0x1401155B0 (NtfsRestartUsnJournalWorker.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x14028C690 (NtfsResetVolsnapBehaviorForVolume.c)
 * Callees:
 *     NtfsScheduleCheckpointAllVolumes @ 0x14000C910 (NtfsScheduleCheckpointAllVolumes.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsBugcheckExceptionFilter @ 0x14004C494 (NtfsBugcheckExceptionFilter.c)
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 *     NtfsInitializeVcbPlaceholder @ 0x140248F7C (NtfsInitializeVcbPlaceholder.c)
 */

char __fastcall NtfsReleaseVcbCheckDelete(_DWORD *a1, __int64 a2)
{
  _DWORD *v2; // rdi
  char v3; // r12
  char v4; // r15
  int v5; // eax
  int v6; // esi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  int v14; // ecx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v22; // rcx
  __int128 v23; // [rsp+38h] [rbp-50h] BYREF
  _QWORD *v24; // [rsp+48h] [rbp-40h]
  __int64 v25; // [rsp+98h] [rbp+10h] BYREF
  UCHAR Irql; // [rsp+A0h] [rbp+18h] BYREF
  char v27; // [rsp+A8h] [rbp+20h]

  v25 = a2;
  v2 = a1;
  v23 = 0LL;
  v24 = 0LL;
  v3 = 1;
  v4 = 0;
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x800) != 0 && !*(_DWORD *)(a2 + 260) && !*(_DWORD *)(a2 + 284) )
  {
    Irql = 0;
    if ( (v5 & 0x400) != 0 && *(_QWORD *)(a2 + 248) )
    {
      IoAcquireVpbSpinLock(&Irql);
      v6 = *(_DWORD *)(*(_QWORD *)(v25 + 248) + 28LL);
      IoReleaseVpbSpinLock(Irql);
      a2 = v25;
    }
    else
    {
      v6 = 0;
    }
    LODWORD(a1) = 0;
    if ( *(_QWORD *)(a2 + 216) )
      LODWORD(a1) = (*(_BYTE *)(a2 + 572) & 8) == 0;
    if ( (_DWORD)a1 == v6 )
    {
      a1 = (_DWORD *)(a2 + 4);
      if ( (*(_DWORD *)(a2 + 4) & 0x2000) == 0 )
      {
        if ( (v2[3] & 1) == 0 )
        {
          SetFlagInterlocked(a1, 0x40000000LL);
          a2 = v25;
          goto LABEL_43;
        }
        if ( (*(_DWORD *)(a2 + 4) & 0x2000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x2000u);
        _InterlockedAdd((volatile signed __int32 *)(v25 + 284), 1u);
        NtfsReleaseVcb(v2, v25);
        v3 = 0;
        v27 = 0;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v7 = v25;
        v8 = (_QWORD *)(v25 + 8);
        if ( (_QWORD *)*v8 == v8 )
        {
          v9 = (_QWORD *)qword_140099540;
          if ( *(__int64 **)qword_140099540 != &qword_140099538 )
            goto LABEL_15;
          *v8 = &qword_140099538;
          v8[1] = v9;
          *v9 = v8;
          qword_140099540 = (__int64)v8;
          v7 = v25;
        }
        if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v7 + 2160)) )
        {
          ExReleaseResourceLite(&Resource);
          ClearFlagInterlocked((unsigned int *)(v25 + 4), 0x2000);
        }
        else
        {
          NtfsInitializeVcbPlaceholder(&v23);
          v10 = v25 + 8;
          v11 = *(_QWORD **)(v25 + 16);
          if ( *v11 != v25 + 8 )
            goto LABEL_15;
          *((_QWORD *)&v23 + 1) = v25 + 8;
          v24 = v11;
          *v11 = (char *)&v23 + 8;
          *(_QWORD *)(v10 + 8) = (char *)&v23 + 8;
          v12 = *(_QWORD *)(v25 + 8);
          v13 = *(_QWORD **)(v25 + 16);
          if ( *(_QWORD *)(v12 + 8) != v25 + 8 || *v13 != v25 + 8 )
            goto LABEL_15;
          *v13 = v12;
          *(_QWORD *)(v12 + 8) = v13;
          ExReleaseResourceLite(&Resource);
          if ( (unsigned __int8)NtfsDeleteVcb(v2, &v25) )
          {
            ExAcquireResourceExclusiveLite(&Resource, 1u);
            v15 = *((_QWORD *)&v23 + 1);
            v16 = v24;
            if ( *(__int128 **)(*((_QWORD *)&v23 + 1) + 8LL) == (__int128 *)((char *)&v23 + 8)
              && (__int128 *)*v24 == (__int128 *)((char *)&v23 + 8) )
            {
              *v24 = *((_QWORD *)&v23 + 1);
              *(_QWORD *)(v15 + 8) = v16;
              ExReleaseResourceLite(&Resource);
              if ( (v2[4] & 0x100000LL) == 0
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800000000LL) != 0 )
              {
                McTemplateU0pp_EtwWriteTransfer(a1, &resrcsup_c1608, v25);
              }
              v4 = 1;
              goto LABEL_40;
            }
LABEL_39:
            __fastfail(3u);
          }
          if ( (v2[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800000000LL) != 0 )
          {
            McTemplateU0ppp_EtwWriteTransfer(v14, (unsigned int)&resrcsup_c1555, v25, *(_QWORD *)(v25 + 216), (char)v2);
          }
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          if ( (dword_1400998B8 & 0x1000) != 0 && (*(_DWORD *)(v25 + 4) & 0x20) == 0 )
          {
            ExReleaseResourceLite(&Resource);
            NtfsShutdownVolume(v2);
            ExAcquireResourceExclusiveLite(&Resource, 1u);
          }
          v17 = (_QWORD *)(v25 + 8);
          v18 = *((_QWORD *)&v23 + 1);
          if ( *(__int128 **)(*((_QWORD *)&v23 + 1) + 8LL) != (__int128 *)((char *)&v23 + 8) )
            goto LABEL_39;
          *v17 = *((_QWORD *)&v23 + 1);
          v17[1] = (char *)&v23 + 8;
          *(_QWORD *)(v18 + 8) = v17;
          *((_QWORD *)&v23 + 1) = v17;
          v19 = v24;
          if ( (__int128 *)v17[1] != (__int128 *)((char *)&v23 + 8)
            || (__int128 *)*v24 != (__int128 *)((char *)&v23 + 8) )
          {
            goto LABEL_39;
          }
          *v24 = v17;
          v17[1] = v19;
          ClearFlagInterlocked((unsigned int *)(v25 + 4), 0x2000);
          NtfsScheduleCheckpointAllVolumes();
          ExReleaseResourceLite(&Resource);
        }
LABEL_40:
        if ( !v4 )
          _InterlockedDecrement((volatile signed __int32 *)(v25 + 284));
        a2 = v25;
      }
    }
  }
LABEL_43:
  if ( v3 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    {
      NtfsReleaseVcb(v2, a2);
      return v4;
    }
    if ( (!v2 || (v2[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800000000LL) != 0 )
    {
      McTemplateU0ppp_EtwWriteTransfer((_DWORD)a1, (unsigned int)&resrcsup_c1663, a2, *(_QWORD *)(a2 + 216), (char)v2);
      a2 = v25;
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 284), 1u);
    NtfsReleaseVcb(v2, v25);
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v20 = (_QWORD *)(v25 + 8);
    if ( (_QWORD *)*v20 != v20 )
      goto LABEL_50;
    v22 = (_QWORD *)qword_140099540;
    if ( *(__int64 **)qword_140099540 == &qword_140099538 )
    {
      *v20 = &qword_140099538;
      v20[1] = v22;
      *v22 = v20;
      qword_140099540 = (__int64)v20;
LABEL_50:
      ExReleaseResourceLite(&Resource);
      _InterlockedDecrement((volatile signed __int32 *)(v25 + 284));
      NtfsScheduleCheckpointAllVolumes();
      return v4;
    }
LABEL_15:
    __fastfail(3u);
  }
  return v4;
}
