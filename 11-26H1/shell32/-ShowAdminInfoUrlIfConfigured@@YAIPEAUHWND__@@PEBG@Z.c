/*
 * XREFs of ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x18035B5B8
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18035B854 (-_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1802A66A0 (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall ShowAdminInfoUrlIfConfigured(HWND a1, const unsigned __int16 *a2)
{
  unsigned __int16 v5[2088]; // [rsp+30h] [rbp-1068h] BYREF

  if ( (int)SHRegGetStringEx(
              HKEY_LOCAL_MACHINE,
              L"Software\\Policies\\Microsoft\\Windows\\Explorer",
              L"AdminInfoUrl",
              2u,
              v5,
              0x824u) < 0
    || !v5[0] )
  {
    return 9735LL;
  }
  ShowAdminInfoTaskDialog(a1, a2, v5);
  return 0LL;
}
