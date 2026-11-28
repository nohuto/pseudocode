/*
 * XREFs of ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x180540E64
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18053FF04 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053D91C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18053F890 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x18053F980 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 */

void __fastcall CSFToolbar::_RefreshIcons(HWND *this)
{
  int v2; // edi
  int v3; // r14d
  struct IBDATA *v4; // rax
  IBDATA *v5; // rbp
  int v6; // eax
  HWND v7; // rcx
  BOOL SecuritySet; // [rsp+20h] [rbp-58h] BYREF
  int v9; // [rsp+24h] [rbp-54h]
  signed int v10; // [rsp+28h] [rbp-50h]
  int v11; // [rsp+2Ch] [rbp-4Ch]

  v2 = 0;
  v3 = SendMessageW(this[29], 0x418u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      SecuritySet = 48;
      v9 = 32;
      v10 = CSFToolbar::_IndexToID(this, v2);
      v4 = CSFToolbar::_IDToPibData((CSFToolbar *)this, v10, 0LL);
      v5 = v4;
      if ( v4 )
      {
        v6 = (*((__int64 (__fastcall **)(HWND *, _QWORD, struct IBDATA *, _QWORD))*this + 39))(
               this,
               (unsigned int)v10,
               v4,
               0LL);
        if ( v6 >= 0 )
        {
          v9 |= 1u;
          v7 = this[29];
          v11 = v6;
          SendMessageW(v7, 0x440u, v10, (LPARAM)&SecuritySet);
        }
        IBDATA::Release(v5);
      }
      ++v2;
    }
    while ( v2 < v3 );
  }
}
