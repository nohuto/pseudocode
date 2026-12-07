/*
 * XREFs of SetDpiSetting
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SetDpiSetting(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v3)(__int64, _QWORD); // rax

  v3 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2736LL);
  if ( v3 )
  {
    return v3(1LL, a2);
  }
  else
  {
    return 3221225659LL;
  }
}
