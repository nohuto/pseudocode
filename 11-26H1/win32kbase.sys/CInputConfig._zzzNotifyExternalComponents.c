/*
 * XREFs of ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 * Callers:
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 *     ?zzzConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 *     ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 * Callees:
 *     ?Broadcast@InputConfig@@SAXXZ
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     ApiSetzzzUpdateCursorSizes
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ResetAccelerationCurves
 *     RIMOnDisplayStateChange
 */

void __fastcall CInputConfig::_zzzNotifyExternalComponents(CInputConfig *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8

  v7 = 0;
  if ( CInputConfig::LockExclusivelyHeld((__int64)this, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 773);
  }
  RIMOnDisplayStateChange(v5, v4, v6);
  v8 = *((_BYTE *)this + 1505) != 0;
  UserSessionState = W32GetUserSessionState(v10, v9, v11);
  CCursorClip::OnDisplayStateChange(*(_QWORD *)(UserSessionState + 37408), v8);
  do
  {
    ResetAccelerationCurves(v7++, v13, v14);
  }
  while ( v7 < 2 );
  ApiSetzzzUpdateCursorSizes(v15);
  InputConfig::Broadcast(v17, v16, v18);
}
