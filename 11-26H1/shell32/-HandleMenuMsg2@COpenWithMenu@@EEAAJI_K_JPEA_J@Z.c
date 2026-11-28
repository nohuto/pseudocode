/*
 * XREFs of ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1803EECF0
 * Callers:
 *     ?HandleMenuMsg@COpenWithMenu@@EEAAJI_K_J@Z @ 0x1803EED60 (-HandleMenuMsg@COpenWithMenu@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803EEE54 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x1803F085C (-_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z.c)
 */

__int64 __fastcall COpenWithMenu::HandleMenuMsg2(HMENU *this, int a2, unsigned __int16 a3, __int64 a4, __int64 *a5)
{
  __int64 v5; // rdi
  int v6; // edx
  unsigned int v7; // ebx
  unsigned int matched; // eax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v10[0] = 0LL;
  v6 = a2 - 279;
  if ( v6 )
  {
    if ( v6 == 9 )
    {
      matched = COpenWithMenu::_MatchMenuItem((COpenWithMenu *)this, a3, v10);
      v5 = v10[0];
      v7 = matched;
    }
    else
    {
      v7 = -2147467263;
    }
  }
  else
  {
    v7 = 0;
    COpenWithMenu::InitMenuPopup((COpenWithMenu *)this, this[7]);
  }
  if ( a5 )
    *a5 = v5;
  return v7;
}
