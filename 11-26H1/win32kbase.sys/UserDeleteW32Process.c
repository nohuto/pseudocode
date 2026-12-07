/*
 * XREFs of UserDeleteW32Process
 * Callers:
 *     ??1ReferencedW32Process@@QEAA@XZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     DereferenceW32ProcessEx
 *     HmgDecProcessHandleCount
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall UserDeleteW32Process(RTL_BITMAP *Buffer)
{
  __int64 v2; // rdx
  PVOID *v3; // rcx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char *v8; // rcx
  __int64 v9; // rax
  char v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+38h] [rbp+10h]

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v10);
  if ( !LODWORD(Buffer->Buffer) )
  {
    if ( HIDWORD(Buffer[63].Buffer) )
    {
      v2 = (__int64)Buffer[64].Buffer;
      if ( *(RTL_BITMAP **)(v2 + 8) != (RTL_BITMAP *)&Buffer[64].Buffer
        || (v3 = *(PVOID **)&Buffer[65].SizeOfBitMap, *v3 != &Buffer[64].Buffer) )
      {
        __fastfail(3u);
      }
      *v3 = (PVOID)v2;
      *(_QWORD *)(v2 + 8) = v3;
    }
    if ( *(RTL_BITMAP **)&Buffer[68].SizeOfBitMap != &Buffer[68] )
    {
      v11 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 2638);
    }
    UserSessionState = W32GetUserSessionState(v3, v2, v4);
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 20976));
    v8 = (char *)Buffer[45].Buffer;
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
      RtlInitializeBitMap(Buffer + 45, 0LL, 0);
    }
    v9 = W32GetUserSessionState(v8, v6, v7);
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v9 + 20976));
    PsSetProcessWin32Process(*(_QWORD *)&Buffer->SizeOfBitMap, 0LL, (__int64)Buffer);
    GreDeleteFastMutex((char *)Buffer);
  }
  if ( !v10 )
  {
    UserSessionSwitchLeaveCritWithNonPaged((__int64)v3, v2, v4);
  }
}
