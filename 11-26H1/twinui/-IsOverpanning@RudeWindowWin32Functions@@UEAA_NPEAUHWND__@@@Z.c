/*
 * XREFs of ?IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800A3D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsOverpanning(RudeWindowWin32Functions *this, HWND a2)
{
  return GetPropW(a2, (LPCWSTR)0xA91D) != 0LL;
}
