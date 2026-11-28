/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x18045EB7C
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801C3F6C (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x18045EC44 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_18045EC44.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1800227A0 (-RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x180022820 (--0CSourceViewSizePreference@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x180023598 (-InternalRelease@-$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
        CSourceViewSizePreference **a1,
        int *a2,
        __int64 *a3,
        __int64 *a4)
{
  CSourceViewSizePreference *v8; // rax
  volatile int *v9; // rdx
  int v10; // edi
  CSourceViewSizePreference *v11; // rax
  __int64 v12; // r9
  CSourceViewSizePreference *v13; // rbx
  CSourceViewSizePreference *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v8 = (CSourceViewSizePreference *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v11 = CSourceViewSizePreference::CSourceViewSizePreference(v8);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v15, (__int64)v11);
    v12 = *a4;
    v13 = v15;
    v10 = CSourceViewSizePreference::RuntimeClassInitialize((__int64)v15, *a2, *a3, v12, 0LL);
    if ( v10 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(CSourceViewSizePreference *))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSourceViewSizePreference>::InternalRelease(&v15, v9);
  return (unsigned int)v10;
}
