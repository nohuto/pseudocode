/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCTargetViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAUIUnknown@@@Z @ 0x180004A38
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180005690 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x180004B1C (-InternalRelease@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CTargetViewSizePreference@@QEAA@XZ @ 0x180004D78 (--0CTargetViewSizePreference@@QEAA@XZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180036810 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,CTargetViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        CWRLObjectWithGITSite **a1,
        int *a2,
        struct IUnknown **a3)
{
  unsigned int v6; // esi
  CTargetViewSizePreference *v7; // rax
  CTargetViewSizePreference *v8; // rax
  struct IUnknown *v9; // rdi
  int v10; // r15d
  CWRLObjectWithGITSite *v11; // rbx
  int (*v12)(CWRLObjectWithGITSite *__hidden, struct IUnknown *); // rbp
  CWRLObjectWithGITSite *v14; // [rsp+70h] [rbp+8h] BYREF
  CTargetViewSizePreference *v15; // [rsp+88h] [rbp+20h]

  v6 = 0;
  *a1 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v7 = (CTargetViewSizePreference *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v7;
  if ( v7 )
  {
    v8 = CTargetViewSizePreference::CTargetViewSizePreference(v7);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v14, v8);
    v15 = 0LL;
    v9 = *a3;
    v10 = *a2;
    v11 = v14;
    v12 = *(int (**)(CWRLObjectWithGITSite *__hidden, struct IUnknown *))(*(_QWORD *)v14 + 24LL);
    if ( v12 == CWRLObjectWithGITSite::SetSite )
      CWRLObjectWithGITSite::SetSite(v14, v9);
    else
      ((void (__fastcall *)(CWRLObjectWithGITSite *, struct IUnknown *))v12)(v14, v9);
    *((_DWORD *)v11 + 20) = v10;
    (*(void (__fastcall **)(CWRLObjectWithGITSite *))(*(_QWORD *)v11 + 8LL))(v11);
    *a1 = v11;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CTargetViewSizePreference>::InternalRelease(&v14);
  return v6;
}
