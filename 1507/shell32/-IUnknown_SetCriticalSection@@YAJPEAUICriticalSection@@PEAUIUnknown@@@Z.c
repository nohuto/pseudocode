/*
 * XREFs of ?IUnknown_SetCriticalSection@@YAJPEAUICriticalSection@@PEAUIUnknown@@@Z @ 0x1802CB844
 * Callers:
 *     ?InsertItem@CItemStore@@UEAAJPEAUIChildId@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z @ 0x1802CB9E0 (-InsertItem@CItemStore@@UEAAJPEAUIChildId@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z.c)
 *     ?SetItemPropertyStore@CItemStore@@UEAAJW4SET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIPropertyStore@@@Z @ 0x1802CD1B0 (-SetItemPropertyStore@CItemStore@@UEAAJW4SET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIPropertyS.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_SetCriticalSection(struct ICriticalSection *a1, struct IUnknown *a2)
{
  int v2; // esi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_8a9d90ad_db71_404d_b21c_ea9cea7c5fb3,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, struct ICriticalSection *))(*(_QWORD *)v5 + 24LL))(v5, a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
