/*
 * XREFs of ?_SaveOrderStream@CQuickLinks@@EEAAJXZ
 * Callers:
 *     ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z
 *     ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CQuickLinks::_SaveOrderStream(CQuickLinks *this, __int64 a2, const char *a3)
{
  const ITEMIDLIST *v3; // rdx
  int v5; // edi
  struct IStream *v6; // rax
  struct IStream *v7; // rsi
  struct _DPA *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8

  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  v5 = -2147467259;
  if ( v3 && (*((_QWORD *)this + 35) || *((_QWORD *)this + 34)) )
  {
    v6 = OpenPidlOrderStream(this, v3, a3, 0x1001u);
    v7 = v6;
    if ( v6 )
    {
      v8 = (struct _DPA *)*((_QWORD *)this + 35);
      if ( !v8 )
      {
        v8 = (struct _DPA *)*((_QWORD *)this + 34);
      }
      v5 = OrderList_SaveToStream(v6, v8, *((struct IShellFolder **)this + 27));
      ((void (__fastcall *)(struct IStream *))v7->lpVtbl->Release)(v7);
      if ( v5 >= 0 )
      {
        return (unsigned int)CSFToolbar::_SaveOrderStream(this, v9, v10);
      }
    }
  }
  return (unsigned int)v5;
}
