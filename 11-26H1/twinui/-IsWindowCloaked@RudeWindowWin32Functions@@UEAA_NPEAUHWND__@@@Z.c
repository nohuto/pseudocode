/*
 * XREFs of ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180060440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsWindowCloaked(RudeWindowWin32Functions *this, HWND a2)
{
  int pvAttribute; // [rsp+40h] [rbp+18h] BYREF

  pvAttribute = 0;
  return DwmGetWindowAttribute(a2, 0xEu, &pvAttribute, 4u) >= 0 && pvAttribute;
}
