/*
 * XREFs of ?xxxDwmProcessStartup@@YAJPEAX@Z
 * Callers:
 *     NtUserRegisterSessionPort
 * Callees:
 *     ?SetDwmApiPort@@YAXPEAX@Z
 *     CheckDwmProcessSecurityIdentifier
 *     GreDxgkRegisterDwmProcess
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     xxxDwmControl
 */

__int64 __fastcall xxxDwmProcessStartup(HANDLE Handle, __int64 a2)
{
  PVOID v3; // r15
  void *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  void **v7; // r14
  int v8; // ebx
  void *CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF
  PVOID v22; // [rsp+A8h] [rbp+20h]

  v3 = 0LL;
  v22 = 0LL;
  v4 = 0LL;
  v7 = (void **)(W32GetUserSessionState(Handle, a2) + 71824);
  if ( *v7 )
  {
    v8 = -1073741768;
  }
  else
  {
    v8 = CheckDwmProcessSecurityIdentifier();
  }
  if ( *v7 )
  {
    v8 = -1073741768;
  }
  if ( v8 < 0 )
  {
    goto LABEL_25;
  }
  if ( Handle )
  {
    Object = 0LL;
    v8 = ObReferenceObjectByHandle(Handle, 1u, LpcPortObjectType, 1, &Object, 0LL);
    v3 = Object;
    v22 = Object;
  }
  if ( v8 < 0 )
  {
    goto LABEL_25;
  }
  CurrentProcess = (void *)PsGetCurrentProcess(v6, v5);
  v8 = ObReferenceObjectByPointer(CurrentProcess, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0);
  if ( v8 < 0 )
  {
    goto LABEL_25;
  }
  v4 = (void *)PsGetCurrentProcess(v6, v10);
  GreLockDwmState(v11);
  if ( *v7 )
  {
    v8 = -1073741768;
  }
  else
  {
    *v7 = v4;
    SetDwmApiPort(v3, v12);
  }
  GreUnlockDwmState(v13);
  if ( v8 < 0 || (v8 = GreDxgkRegisterDwmProcess(v6), v8 < 0) )
  {
LABEL_25:
    GreLockDwmState(v6);
    if ( *v7 == v4 )
    {
      SetDwmApiPort(0LL, v18);
      *v7 = 0LL;
    }
    GreUnlockDwmState(v19);
    if ( v3 )
    {
      ObfDereferenceObject(v3);
    }
    if ( v4 )
    {
      ObfDereferenceObject(v4);
    }
  }
  else
  {
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v4);
    if ( ProcessWin32Process )
    {
      ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    }
    v15 = *(_QWORD *)(ProcessWin32Process + 344);
    if ( *(_QWORD *)(v15 + 696) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 341);
    }
    if ( *(_QWORD *)(v15 + 512) )
    {
      *(_QWORD *)(*(_QWORD *)(v15 + 512) + 224LL) |= 0x24uLL;
    }
    v16 = PsGetProcessWin32Process((__int64)v4);
    if ( v16 )
    {
      v16 &= -(__int64)(*(_QWORD *)v16 != 0LL);
    }
    *(_DWORD *)(v16 + 276) |= 0xC0u;
    xxxDwmControl(1037LL, 0LL, v17);
  }
  return (unsigned int)v8;
}
