/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  struct _IDA *v6; // rdi
  UINT i; // esi
  const ITEMIDLIST *IDListPtr; // rax
  struct IBindCtx *v9; // r8
  struct _IDA *v10; // [rsp+30h] [rbp-38h] BYREF
  struct IShellFolder *ppv; // [rsp+38h] [rbp-30h] BYREF
  STGMEDIUM v12; // [rsp+40h] [rbp-28h] BYREF

  v3 = 4;
  if ( *((_DWORD *)this + 33) )
  {
    v10 = 0LL;
    memset(&v12, 0, sizeof(v12));
    _InitClipboardFormats();
    if ( (int)SHGetItemArrayFromDataObjEx(a2, v5, &v12, (const struct _IDA **)&v10) >= 0 )
    {
      v6 = v10;
      ppv = 0LL;
      if ( SHBindToObject(
             0LL,
             (LPCITEMIDLIST)((char *)v10 + v10->aoffset[0]),
             0LL,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             (void **)&ppv) >= 0 )
      {
        for ( i = 0; i < v6->cidl; ++i )
        {
          if ( (v3 & 7) == 7 )
          {
            break;
          }
          IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v6, i);
          v3 |= SHGetAttributesWithBindCtx(ppv, IDListPtr, v9, 7);
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
      }
      if ( v12.hBitmap && v12.tymed == 1 )
      {
        GlobalUnlock(v12.hBitmap);
      }
      ReleaseStgMedium(&v12);
    }
  }
  return v3;
}
