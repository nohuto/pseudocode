/*
 * XREFs of ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x18055D040
 * Callers:
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x18055C6E0 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180559BB4 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180559BEC (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18055C888 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQuickLinks::_LoadOrderStream(CQuickLinks *this, __int64 a2, const char *a3)
{
  const ITEMIDLIST *v3; // rdx
  unsigned int v5; // ebx
  struct IStream *v6; // rsi

  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  v5 = -2147467259;
  if ( v3 )
  {
    if ( *((_QWORD *)this + 27) )
    {
      v6 = OpenPidlOrderStream(this, v3, a3, 0);
      if ( v6 )
      {
        OrderList_Destroy((struct _DPA **)this + 34);
        v5 = OrderList_LoadFromStream(v6, (struct _DPA **)this + 34, *((struct IShellFolder **)this + 27));
        ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
      }
    }
  }
  return v5;
}
