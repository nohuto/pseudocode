/*
 * XREFs of ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180536390
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x180535DB0 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x180511670 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805124B0 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805124E4 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CQuickLinks::_LoadOrderStream(CQuickLinks *this, __int64 a2, const char *a3)
{
  const ITEMIDLIST *v3; // rdx
  unsigned int v5; // esi
  struct IStream *v6; // r14

  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 25);
  v5 = -2147467259;
  if ( v3 )
  {
    if ( *((_QWORD *)this + 26) )
    {
      v6 = OpenPidlOrderStream(this, v3, a3, 0);
      if ( v6 )
      {
        OrderList_Destroy((struct _DPA **)this + 33);
        v5 = OrderList_LoadFromStream(v6, (struct _DPA **)this + 33, *((struct IShellFolder **)this + 26));
        ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
      }
    }
  }
  return v5;
}
