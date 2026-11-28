/*
 * XREFs of ?LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z @ 0x18051D600
 * Callers:
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z @ 0x1803A244C (-ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x18030135C (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 */

unsigned __int64 __fastcall LoadMenuPopup(HINSTANCE a1, const unsigned __int16 *a2)
{
  unsigned __int64 SubMenu; // rdi
  HMENU MenuW; // rax
  HMENU v4; // rbx
  const unsigned __int16 *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  SubMenu = 0LL;
  MenuW = LoadMenuW(a1, (LPCWSTR)0x32DE);
  v6 = (const unsigned __int16 *)MenuW;
  v4 = MenuW;
  if ( MenuW )
  {
    SubMenu = (unsigned __int64)GetSubMenu(MenuW, 0);
    if ( SubMenu )
      SubMenu &= -(__int64)RemoveMenu(v4, 0, 0x400u);
  }
  CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release((HMENU *)&v6);
  return SubMenu;
}
