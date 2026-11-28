/*
 * XREFs of ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x18056E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1803A4D94 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?GetInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18053A808 (-GetInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180573E80 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetInfoTip(
        CMenuSFToolbar *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v5; // r14
  CMenuSFToolbar *v8; // rbp
  unsigned int v9; // ebx
  struct IBDATA *v10; // rax
  IBDATA *v11; // rdi
  ITEMIDLIST **v12; // rax
  ITEMIDLIST *v13; // rdx
  struct IBindCtx *v14; // r8
  _QWORD *v15; // rax
  const ITEMIDLIST *v16; // rdx
  __int64 v17; // rdx
  const struct _ITEMID_CHILD **v18; // rax
  const struct _ITEMID_CHILD *v19; // r8

  v5 = a4;
  if ( (*((_BYTE *)this + 120) & 8) != 0 )
    return 2147500037LL;
  v8 = (CMenuSFToolbar *)((char *)this - 376);
  v9 = -2147467259;
  v10 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  v11 = v10;
  if ( v10 )
  {
    v12 = (ITEMIDLIST **)*((_QWORD *)v10 + 3);
    if ( v12 )
      v13 = *v12;
    else
      v13 = 0LL;
    v9 = CMenuSFToolbar::CallCB(v8, v13, 0xCu, (__int64)a3, v5);
    if ( v9 == 1 )
    {
      v15 = (_QWORD *)*((_QWORD *)v11 + 3);
      v9 = -2147467259;
      v16 = v15 ? (const ITEMIDLIST *)*v15 : 0LL;
      if ( !(unsigned int)SHGetAttributesWithBindCtx(*((struct IShellFolder **)this - 20), v16, v14, 0x20000000) )
      {
        v18 = (const struct _ITEMID_CHILD **)*((_QWORD *)v11 + 3);
        if ( v18 )
          v19 = *v18;
        else
          v19 = 0LL;
        if ( (unsigned int)GetInfoTipEx(*((struct IShellFolder **)this - 20), v17, v19, a3, v5) )
          v9 = 0;
      }
    }
    IBDATA::Release(v11);
  }
  return v9;
}
