/*
 * XREFs of ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802F38E8
 * Callers:
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802F2404 (-DebugStringPopupHwnd@@YAPEBDAEAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1802F2BD0 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180308900 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?WilStringValidateDestA@details@wil@@YAJPEBD_K_K@Z @ 0x180141FE4 (-WilStringValidateDestA@details@wil@@YAJPEBD_K_K@Z.c)
 *     StringVPrintfWorkerA @ 0x1802F3940 (StringVPrintfWorkerA.c)
 */

HRESULT StringCchPrintfA(wil::details *a1, const char *a2, const char *a3, ...)
{
  HRESULT result; // eax
  size_t *v4; // r8
  size_t v5; // r10
  char *v6; // r11
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  result = wil::details::WilStringValidateDestA(a1, a2);
  if ( result >= 0 )
    return StringVPrintfWorkerA(v6, v5, v4, (STRSAFE_LPCSTR)v4, va);
  if ( v5 )
    *v6 = 0;
  return result;
}
