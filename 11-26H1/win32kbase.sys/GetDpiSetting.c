/*
 * XREFs of GetDpiSetting
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall GetDpiSetting(unsigned int a1, __int64 a2))(_QWORD, __int64)
{
  __int64 (__fastcall *result)(_QWORD, __int64); // rax

  result = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2704LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(_QWORD, __int64))result(a1, a2);
  }
  return result;
}
