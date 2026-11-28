/*
 * XREFs of ?HandleMenuMsg@COpenWithMenu@@EEAAJI_K_J@Z @ 0x180395D40
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x180395CD0 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 */

__int64 __fastcall COpenWithMenu::HandleMenuMsg(HMENU *this, int a2, unsigned __int16 a3, __int64 a4)
{
  return COpenWithMenu::HandleMenuMsg2(this, a2, a3, a4, 0LL);
}
