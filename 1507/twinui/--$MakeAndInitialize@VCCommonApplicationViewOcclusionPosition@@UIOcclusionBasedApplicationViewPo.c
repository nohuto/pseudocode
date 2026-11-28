/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180494458
 * Callers:
 *     ?_FixPositionForMultipleViews@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUIOcclusionBasedApplicationViewPosition@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800329E8 (-_FixPositionForMultipleViews@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUIOcclusionBasedApplicati.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180032A7C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 * Callees:
 *     ??0CCommonApplicationViewOcclusionPosition@@QEAA@XZ @ 0x180078704 (--0CCommonApplicationViewOcclusionPosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewOcclusionPosition@@@Z @ 0x180078764 (-Attach@-$ComPtr@VCCommonApplicationViewOcclusionPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonAppli.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A2C0 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18007A354 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Inter.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z @ 0x180494EF4 (-RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
        _QWORD *a1,
        __int64 a2)
{
  CCommonApplicationViewOcclusionPosition *v4; // rbx
  CCommonApplicationViewOcclusionPosition *v5; // rax
  volatile int *v6; // rdx
  int v7; // edi
  CCommonApplicationViewOcclusionPositionSnapshot *v8; // rax
  LONG v9; // eax
  __int128 v10; // xmm1
  struct tagWINDOWPLACEMENT v12; // [rsp+20h] [rbp-38h] BYREF
  CCommonApplicationViewOcclusionPosition *v13; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v5 = (CCommonApplicationViewOcclusionPosition *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v8 = CCommonApplicationViewOcclusionPosition::CCommonApplicationViewOcclusionPosition(v5);
    Microsoft::WRL::ComPtr<CCommonApplicationViewOcclusionPosition>::Attach(&v13, v8);
    v9 = *(_DWORD *)(a2 + 40);
    v10 = *(_OWORD *)(a2 + 16);
    v4 = v13;
    *(_OWORD *)&v12.length = *(_OWORD *)a2;
    *(_QWORD *)&v12.rcNormalPosition.top = *(_QWORD *)(a2 + 32);
    *(_OWORD *)&v12.ptMinPosition.y = v10;
    v12.rcNormalPosition.bottom = v9;
    v7 = CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(v13, &v12);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
             (__int64)v4,
             &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
             a1);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v6);
  return (unsigned int)v7;
}
