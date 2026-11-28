/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z @ 0x1801C3C7C
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801C3F6C (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x180004B1C (-InternalRelease@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CTargetViewSizePreference@@QEAA@XZ @ 0x180004D78 (--0CTargetViewSizePreference@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        _QWORD *a1,
        int *a2,
        _QWORD *a3)
{
  CTargetViewSizePreference *v6; // rax
  CTargetViewSizePreference *v7; // rax
  int v8; // esi
  __int64 v9; // rbx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = (CTargetViewSizePreference *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CTargetViewSizePreference::CTargetViewSizePreference(v6);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v12, (__int64)v7);
    v8 = *a2;
    v9 = v12;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *a3);
    *(_DWORD *)(v9 + 80) = v8;
    v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v9)(
            v9,
            &GUID_00000000_0000_0000_c000_000000000046,
            a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CTargetViewSizePreference>::InternalRelease(&v12);
  return v10;
}
