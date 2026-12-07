/*
 * XREFs of SetPointer
 * Callers:
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     PowerOnMonitor
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall SetPointer(__int64 a1))(_QWORD)
{
  unsigned int v1; // ebx
  __int64 (__fastcall *result)(_QWORD); // rax

  v1 = a1;
  result = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 2048LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD))result(v1);
  }
  return result;
}
