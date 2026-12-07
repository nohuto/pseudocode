/*
 * XREFs of ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ
 * Callers:
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ
 * Callees:
 *     ?_GetInfo@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagSMINFO@@@Z
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z
 *     ?Release@IBDATA@@QEAAKXZ
 *     __security_check_cookie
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
  tagSMINFO v9; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  v3 = SendMessageW(this[49], 0x418u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      ButtonCmd = GetButtonCmd(this[30], v2);
      if ( ButtonCmd != *((_DWORD *)this + 109) && ButtonCmd != *((_DWORD *)this + 134) )
      {
        v5 = CSFToolbar::_IDToPibData((CSFToolbar *)this, ButtonCmd, 0LL);
        v6 = v5;
        if ( v5 )
        {
          v7 = (const struct _ITEMID_CHILD **)*((_QWORD *)v5 + 3);
          v9 = 0LL;
          v9.dwMask = 2;
          if ( v7 )
          {
            v8 = *v7;
          }
          else
          {
            v8 = 0LL;
          }
          if ( (int)CMenuSFToolbar::_GetInfo((CMenuSFToolbar *)this, v8, &v9) >= 0 )
          {
            *((_DWORD *)v6 + 3) = v9.dwFlags;
          }
          IBDATA::Release(v6);
        }
      }
      ++v2;
    }
    while ( v2 < v3 );
  }
}
