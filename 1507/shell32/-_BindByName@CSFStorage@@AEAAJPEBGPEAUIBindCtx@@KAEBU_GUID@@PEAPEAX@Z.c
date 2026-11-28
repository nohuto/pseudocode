/*
 * XREFs of ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x180443CE0
 * Callers:
 *     ?OpenStorage@CSFStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180443700 (-OpenStorage@CSFStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x180443740 (-OpenStream@CSFStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180443EB4 (-_ParseAndVerify@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CSFStorage::_BindByName(
        CSFStorage *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        int a4,
        const struct _GUID *a5,
        _QWORD *a6)
{
  int v8; // esi
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPBC v11; // [rsp+38h] [rbp-40h] BYREF

  *a6 = 0LL;
  v8 = CSFStorage::_ParseAndVerify(this, a2, 0LL, (struct _ITEMID_CHILD **)&pv);
  if ( v8 >= 0 )
  {
    v8 = BindCtx_SetMode(0LL, a4, &v11);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(CSFStorage *, LPVOID, LPBC, const struct _GUID *, _QWORD *))(*(_QWORD *)this + 40LL))(
             this,
             pv,
             v11,
             a5,
             a6);
      ((void (__fastcall *)(LPBC))v11->lpVtbl->Release)(v11);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
