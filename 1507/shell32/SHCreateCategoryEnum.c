/*
 * XREFs of SHCreateCategoryEnum @ 0x180262EE0
 * Callers:
 *     ?_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z @ 0x18046C5AC (-_CreateStackItems@CEnumTask@@AEAAJPEAUIItemStore@@PEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CCategoryEnum_CreateInstance @ 0x180262E50 (CCategoryEnum_CreateInstance.c)
 */

__int64 __fastcall SHCreateCategoryEnum(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        IUnknown *punkSite,
        __int64 a10,
        _QWORD *a11)
{
  int Instance; // esi
  IUnknown *punk; // [rsp+60h] [rbp-58h] BYREF

  *a11 = 0LL;
  Instance = CCategoryEnum_CreateInstance(0LL, &GUID_46187751_37c4_4bd0_be08_7f954c2fd0d0, (void **)&punk);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite(punk, punkSite);
    Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64, __int64, int, int, int, int, __int64))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 a1,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6,
                 a7,
                 a8);
    IUnknown_SetSite(punk, 0LL);
    if ( Instance >= 0 )
      Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(punk, a10, a11);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Instance;
}
