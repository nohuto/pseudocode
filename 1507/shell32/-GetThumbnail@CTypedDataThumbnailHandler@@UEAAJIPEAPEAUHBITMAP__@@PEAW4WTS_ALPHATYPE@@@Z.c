/*
 * XREFs of ?GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803CC130
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18008BA80 (-CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUt.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTypedDataThumbnailHandler::GetThumbnail(
        CTypedDataThumbnailHandler *this,
        unsigned int a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  __int64 v7; // rdi
  int v9; // ebx
  __int64 v10; // rdi
  unsigned int v12[2]; // [rsp+40h] [rbp-29h] BYREF
  struct IPropertyStore *v13; // [rsp+48h] [rbp-21h] BYREF
  struct IShellItem *v14; // [rsp+50h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-11h] BYREF

  *a3 = 0LL;
  *a4 = WTSAT_UNKNOWN;
  v7 = *((_QWORD *)this + 3);
  v13 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
  v9 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int64, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v7 + 80LL))(
         v7,
         &PKEY_ImageParsingName,
         1LL,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v13);
  if ( v9 >= 0 )
  {
    pvar.vt = 0;
    v9 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))v13->lpVtbl->GetValue)(
           v13,
           &PKEY_ImageParsingName,
           &pvar);
    if ( v9 >= 0 )
    {
      v10 = *((_QWORD *)this + 3);
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
      v9 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v10 + 32LL))(v10, &v14);
      if ( v9 >= 0 )
      {
        v12[0] = a2;
        v12[1] = a2;
        v9 = CreateHBITMAPFromParsingNames(v13, v14, &pvar, v12, 3, a3, a4);
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v14);
    }
    PropVariantClear(&pvar);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
  return (unsigned int)v9;
}
