/*
 * XREFs of RIMIDERemoveInjectionDevice
 * Callers:
 *     ?ivHandlePnpSyncPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?RemoveRimDevice@VirtualTouchpadProcessor@@AEAAXPEAURawInputManagerDeviceObject@@@Z
 *     NtUserRemoveInjectionDevice
 *     RIMIDEProcessRemoveInjectionDevices
 *     RIMRemoveInjectionDevice
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChange
 *     rimEndAllActiveContactsWorker
 *     RIMFreeDev
 *     RIMFreeSpecificDev
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall RIMIDERemoveInjectionDevice(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rsi
  int v5; // eax
  char v6; // r14
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // bl
  char v15; // bp
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 240) & 0x2000) == 0 || (*(_DWORD *)(a1 + 256) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1508);
  }
  v3 = *(_QWORD *)(a1 + 392);
  v4 = (a1 + 72) & -(__int64)(a1 != 0);
  RIMLockExclusive((PULONG_PTR)(v3 + 760));
  if ( (*(_DWORD *)(v4 + 0xB8) & 0x80u) != 0 && !*(_BYTE *)(v3 + 80) && !*(_BYTE *)(v3 + 81) )
  {
    rimEndAllActiveContactsWorker(
      (struct RawInputManagerObject *)v3,
      *(_QWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0x1E0),
      0LL);
  }
  if ( (*(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xA8) & 0x20) == 0
    && *(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0x30) != 3 )
  {
    v5 = *(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xAC);
    if ( (v5 & 8) != 0 || *(_QWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xB0) || (v5 & 0x10) != 0 )
    {
      *(_DWORD *)(v4 + 184) |= 1u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        LOBYTE(v2) = 0;
      }
      v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v2,
          v6,
          *(void **)(UserSessionState + 20504),
          4u,
          1u,
          0x30u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
          (a1 + 72) & -(__int64)(a1 != 0));
      }
      v2 = 0;
    }
  }
  RIMUnlockExclusive((unsigned __int64 *)(v3 + 760));
  if ( v2 )
  {
    if ( (*(_QWORD *)(v3 + 832) || *(_DWORD *)(v3 + 1056))
      && (v11 = *(_QWORD *)(v3 + 32), v11 != PsGetCurrentProcess(v9, v8))
      || *(_BYTE *)(v3 + 82) )
    {
      *(_DWORD *)(a1 + 240) |= 0x100000u;
      v17 = W32GetUserSessionState(v9, v8, v10);
      RIMLockExclusive((PULONG_PTR)(v17 + 48));
      *(_DWORD *)(a1 + 256) |= 4u;
      v21 = W32GetUserSessionState(v19, v18, v20);
      RIMUnlockExclusive((unsigned __int64 *)(v21 + 48));
      *(_DWORD *)(a1 + 240) |= 0x800000u;
      ZwSetEvent(*(HANDLE *)(v3 + 344), 0LL);
    }
    else
    {
      rimDoRimDevChange(v3, (a1 + 72) & -(__int64)(a1 != 0), 3LL);
      if ( *(_BYTE *)(v3 + 81) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v14 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v14 = 0;
        }
        v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            v15,
            *(void **)(v16 + 20504),
            3u,
            1u,
            0x31u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
        }
        RIMFreeSpecificDev((struct RawInputManagerObject *)v3, v4, v13);
      }
      else if ( !*(_BYTE *)(v3 + 82) )
      {
        RIMFreeDev((struct RawInputManagerObject *)v3, (struct RIMDEV *)((a1 + 72) & -(__int64)(a1 != 0)));
      }
    }
  }
}
