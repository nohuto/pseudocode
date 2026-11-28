/*
 * XREFs of ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x18054E3AC
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18054DEAC (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053D91C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18053F890 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z @ 0x18054CF44 (-_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z.c)
 */

void __fastcall CMenuSFToolbar::_RefreshInfo(HWND *this)
{
  int v2; // edi
  int v3; // ebp
  unsigned int ButtonCmd; // eax
  struct IBDATA *v5; // rax
  IBDATA *v6; // rsi
  const struct _ITEMID_CHILD **v7; // rax
  const struct _ITEMID_CHILD *v8; // rdx
  tagSMINFO v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v3 = SendMessageW(this[48], 0x418u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      ButtonCmd = GetButtonCmd(this[29], v2);
      if ( ButtonCmd != *((_DWORD *)this + 107) && ButtonCmd != *((_DWORD *)this + 132) )
      {
        v5 = CSFToolbar::_IDToPibData((CSFToolbar *)this, ButtonCmd, 0LL);
        v6 = v5;
        if ( v5 )
        {
          v7 = (const struct _ITEMID_CHILD **)*((_QWORD *)v5 + 3);
          v9.dwMask = 2;
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0LL;
          if ( (int)CMenuSFToolbar::_GetInfo((CMenuSFToolbar *)this, v8, &v9) >= 0 )
            *((_DWORD *)v6 + 3) = v9.dwFlags;
          IBDATA::Release(v6);
        }
      }
      ++v2;
    }
    while ( v2 < v3 );
  }
}
