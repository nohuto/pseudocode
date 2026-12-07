/*
 * XREFs of _lambda_2b7212a9e362374be791a5711f9953bc_::operator()
 * Callers:
 *     ?VmBusVsyncControl@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJPEAXU_LUID@@I0_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall lambda_2b7212a9e362374be791a5711f9953bc_::operator()(__int64 **a1)
{
  __int64 v2; // rcx
  KSPIN_LOCK *v4; // r10
  __int64 v5; // r9
  __int64 *v6; // rdx
  __int64 v7; // r8
  __int128 v8; // [rsp+50h] [rbp-38h] BYREF
  __int128 v9; // [rsp+60h] [rbp-28h]
  __int128 v10; // [rsp+70h] [rbp-18h]

  v2 = **a1;
  if ( *(_QWORD *)(v2 + 40) )
  {
    if ( *(_DWORD *)(v2 + 48) < 2u )
    {
      v4 = (KSPIN_LOCK *)((char *)DXGGLOBAL::GetGlobal() + 305344);
      v5 = **a1;
      if ( (*(_DWORD *)(v5 + 48) & 1) != 0 )
      {
        v6 = a1[1];
        v7 = *(_QWORD *)(*(_QWORD *)(*v6 + 96) + 592LL);
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        *(_QWORD *)&v9 = *(_QWORD *)(*v6 + 104) + 160LL;
        *(_QWORD *)&v8 = *(_QWORD *)(v5 + 24);
        DWORD2(v8) = *(_DWORD *)(v5 + 32);
        *(_QWORD *)&v10 = *(_QWORD *)(v5 + 40);
        DWORD2(v9) = *(_DWORD *)(v7 + 392);
        return HOSTVMMONITORMAPPING::AddMapping(v4, (struct HOSTVMMONITORMAPPING::HOST_VMMONITOR_MAPPING *)&v8);
      }
      else
      {
        return HOSTVMMONITORMAPPING::RemoveMapping(
                 (HOSTVMMONITORMAPPING *)v4,
                 (void *)(*(_QWORD *)(*a1[1] + 104) + 160LL),
                 *(struct _LUID *)(v5 + 24),
                 *(_DWORD *)(v5 + 32),
                 *(void **)(v5 + 40));
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 8315;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Flags.Unused was not zero, failing request",
        8315LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225714LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 8309;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"pGuestVsyncEvent is zero, failing request",
      8309LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225713LL;
  }
}
