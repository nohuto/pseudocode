/*
 * XREFs of _lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_::operator()
 * Callers:
 *     ?VmBusUpdateMonitorMapping@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJPEAXU_LUID@@I0_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall lambda_5afb7e0aa8f9c8f1ea9962f06c61fffe_::operator()(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v4; // rax
  KSPIN_LOCK *v5; // r10
  struct _LUID *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  __int128 v9; // [rsp+50h] [rbp-38h] BYREF
  __int128 v10; // [rsp+60h] [rbp-28h]
  __int128 v11; // [rsp+70h] [rbp-18h]

  v2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 96LL) + 592LL);
  if ( *(_DWORD *)(v2 + 392) >= 0x23u )
  {
    if ( *(_QWORD *)(v2 + 320) )
    {
      v4 = a1[1];
      if ( *(_DWORD *)(*(_QWORD *)v4 + 36LL) < 0x10u )
      {
        if ( *(_DWORD *)(*(_QWORD *)v4 + 40LL) < 2u )
        {
          v5 = (KSPIN_LOCK *)((char *)DXGGLOBAL::GetGlobal() + 305344);
          v6 = *(struct _LUID **)a1[1];
          if ( (v6[5].LowPart & 1) != 0 )
          {
            v7 = *a1;
            v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 96LL) + 592LL);
            v9 = 0LL;
            v10 = 0LL;
            v11 = 0LL;
            *(_QWORD *)&v10 = *(_QWORD *)(*(_QWORD *)v7 + 104LL) + 160LL;
            *(struct _LUID *)&v9 = v6[3];
            DWORD2(v9) = v6[4].LowPart;
            *((_QWORD *)&v11 + 1) = *(_QWORD *)(v8 + 320) + ((32LL * (unsigned int)v6[4].HighPart) | 8);
            DWORD2(v10) = *(_DWORD *)(v8 + 392);
            return HOSTVMMONITORMAPPING::AddMapping(v5, (struct HOSTVMMONITORMAPPING::HOST_VMMONITOR_MAPPING *)&v9);
          }
          else
          {
            return HOSTVMMONITORMAPPING::RemoveMapping(
                     (HOSTVMMONITORMAPPING *)v5,
                     (void *)(*(_QWORD *)(*(_QWORD *)*a1 + 104LL) + 160LL),
                     v6[3],
                     v6[4].LowPart,
                     0LL);
          }
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 8668;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Flags.Unused was not zero, failing request",
            8668LL,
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
        WdLogGlobalForLineNumber = 8662;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"SharedDataIndex was not out of range, failing request",
          8662LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225713LL;
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 8656;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Shared page is not enabled",
        8656LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 8649;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Message is not supported from this guest VM",
      8649LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
}
