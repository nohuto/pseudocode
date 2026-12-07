/*
 * XREFs of ?PerformPnpNotification@CBaseInput@@AEAAXPEBU_DevicePnpNotification@@@Z
 * Callers:
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?ExecutingOnSensorHostingThread@CBaseInput@@QEBA_NXZ
 *     ?ForwardPnpNotificationToISM@CBaseInput@@CAXW4_KnownRIMDeviceKind@@PEBUDEVICEINFO@@QEAXK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     GetKnownRIMDeviceKind
 *     IsInputProcessingActivated
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CBaseInput::PerformPnpNotification(CBaseInput *this, const struct _DevicePnpNotification *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  int *v8; // rsi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _KTHREAD *CurrentThread; // rbx
  int KnownRIMDeviceKind; // eax
  __int64 v15; // r10
  int (*v16)(void); // rax
  __int64 v17; // rcx
  void (__fastcall *v18)(const struct _DevicePnpNotification *); // rax

  if ( !PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2006);
  }
  if ( IsInputProcessingActivated(v5, v4, v6) )
  {
    v8 = (int *)((char *)a2 + 20);
    v9 = *((_DWORD *)a2 + 5);
    if ( v9 == 2 || v9 == 3 || v9 == 6 )
    {
      if ( !CBaseInput::ExecutingOnSensorHostingThread(this) )
      {
        CurrentThread = KeGetCurrentThread();
        if ( CurrentThread != *(struct _KTHREAD **)(W32GetUserSessionState(v11, v10, v12) + 20536)
          || (*(_DWORD *)(*(_QWORD *)a2 + 168LL) & 0x40) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2041);
          v8 = (int *)((char *)a2 + 20);
        }
      }
      KnownRIMDeviceKind = GetKnownRIMDeviceKind(*(_QWORD *)a2);
      CBaseInput::ForwardPnpNotificationToISM(KnownRIMDeviceKind, v15, *((_QWORD *)a2 + 1), *v8);
    }
  }
  v16 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 4992LL);
  if ( v16 && v16() >= 0 )
  {
    v18 = *(void (__fastcall **)(const struct _DevicePnpNotification *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17)
                                                                                   + 48)
                                                                       + 5000LL);
    if ( v18 )
    {
      v18(a2);
    }
  }
}
