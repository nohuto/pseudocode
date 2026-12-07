/*
 * XREFs of StopFade
 * Callers:
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxUserSetDisplayConfig
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall StopFade(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 3424LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
