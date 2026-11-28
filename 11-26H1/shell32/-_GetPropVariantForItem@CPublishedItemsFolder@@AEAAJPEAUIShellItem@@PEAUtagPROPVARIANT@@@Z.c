/*
 * XREFs of ?_GetPropVariantForItem@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@PEAUtagPROPVARIANT@@@Z @ 0x180472A04
 * Callers:
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x1804721E4 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetPropVariantForItem(
        CPublishedItemsFolder *this,
        struct IShellItem *a2,
        struct tagPROPVARIANT *a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int inited; // edi
  IStream *v6; // rax
  IStream *v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v9 = 0LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             a2,
             &GUID_00000109_0000_0000_c000_000000000046,
             &v9);
  if ( inited >= 0 )
  {
    v6 = SHCreateMemStream(0LL, 0);
    v7 = v6;
    if ( v6 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, IStream *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, v6, 0LL);
      if ( inited >= 0 )
      {
        IStream_Reset(v7);
        inited = InitPropVariantFromStreamAsBlob(v7, a3);
      }
      ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
    }
    else
    {
      inited = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)inited;
}
