/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1800A2B18
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800DDFE0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800A34D8 (-_InitClipboardFormats@@YAXXZ.c)
 *     ?SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A35D4 (-SHGetItemArrayFromDataObjEx@@YAJPEAUIDataObject@@GPEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801EC8F0 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v5; // dx
  struct _IDA *v6; // rdi
  unsigned int i; // esi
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
    if ( SHGetItemArrayFromDataObjEx(a2, v5, &v12, &v10) >= 0 )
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
            break;
          IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v6, i);
          v3 |= SHGetAttributesWithBindCtx(ppv, IDListPtr, v9, 7);
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
      }
      if ( v12.hBitmap && v12.tymed == 1 )
        GlobalUnlock(v12.hBitmap);
      ReleaseStgMedium(&v12);
    }
  }
  return v3;
}
