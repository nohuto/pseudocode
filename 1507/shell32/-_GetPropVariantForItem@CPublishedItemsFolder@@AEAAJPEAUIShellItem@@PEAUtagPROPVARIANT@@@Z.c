/*
 * XREFs of ?_GetPropVariantForItem@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@PEAUtagPROPVARIANT@@@Z @ 0x180393A3C
 * Callers:
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x180392C14 (-_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPro.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetPropVariantForItem(
        CPublishedItemsFolder *this,
        struct IShellItem *a2,
        struct tagPROPVARIANT *a3)
{
  int inited; // ebp
  IStream *v5; // rsi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_00000109_0000_0000_c000_000000000046,
             &v7);
  if ( inited >= 0 )
  {
    v5 = SHCreateMemStream(0LL, 0);
    if ( v5 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, IStream *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, v5, 0LL);
      if ( inited >= 0 )
      {
        IStream_Reset(v5);
        inited = InitPropVariantFromStreamAsBlob(v5, a3);
      }
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
    else
    {
      inited = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)inited;
}
