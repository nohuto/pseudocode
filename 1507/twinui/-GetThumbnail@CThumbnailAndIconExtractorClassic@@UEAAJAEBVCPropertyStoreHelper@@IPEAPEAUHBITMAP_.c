/*
 * XREFs of ?GetThumbnail@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x180281CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A32C (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z @ 0x18012F604 (-GetIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorClassic::GetThumbnail(
        CThumbnailAndIconExtractorClassic *this,
        const struct CPropertyStoreHelper *a2,
        LONG a3,
        HBITMAP *a4)
{
  struct ISharedBitmap *v5; // rbx
  int AsShell; // edi
  struct IShellItem *v9; // rcx
  int IconFromLegacyShortcut; // eax
  struct IShellItem *v12; // [rsp+20h] [rbp-30h] BYREF
  struct tagSIZE v13; // [rsp+28h] [rbp-28h] BYREF
  struct _tagpropertykey v14; // [rsp+30h] [rbp-20h] BYREF
  struct ISharedBitmap *v15; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = 0LL;
  v13.cx = a3;
  v12 = 0LL;
  v14 = PKEY_AppUserModel_BestShortcut;
  v15 = 0LL;
  v13.cy = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  AsShell = CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
              (__int64)a2,
              (__int64)&v14,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)&v12);
  if ( AsShell < 0 )
  {
    if ( !*((_QWORD *)this + 1) )
      goto LABEL_6;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    v9 = (struct IShellItem *)*((_QWORD *)this + 1);
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    v9 = v12;
  }
  IconFromLegacyShortcut = GetIconFromLegacyShortcut(v9, &v13, 5u, &v15);
  v5 = v15;
  AsShell = IconFromLegacyShortcut;
LABEL_6:
  if ( AsShell >= 0 )
    AsShell = ((__int64 (__fastcall *)(struct ISharedBitmap *, HBITMAP *))v5->lpVtbl->Detach)(v5, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  return (unsigned int)AsShell;
}
