/*
 * XREFs of ?_CreateCommand@CSecondaryTilePopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1804E74CC
 * Callers:
 *     ?_SetPopupCommandsHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1804E8314 (-_SetPopupCommandsHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x1801CB86C (--$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupCommandHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCAppCrusherPopup@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@AEAPEAV5@AEAP85@EAAJ12@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupCommandHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCAppCrusherPopup@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@@12@AEAPEAVCAppCrusherPopup@@AEAP84@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z @ 0x1802C50E4 (--$Make@UComObject@-1---$Callback@UIPopupCommandHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@PE.c)
 */

__int64 __fastcall CSecondaryTilePopup::_CreateCommand(CSecondaryTilePopup *this, int a2, struct IPopupCommand **a3)
{
  unsigned int v3; // esi
  __int128 v4; // xmm0
  __int64 *UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z; // rax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  struct IPopupCommand **v10; // rax
  struct IPopupCommand *v11; // r14
  __int64 v12; // r15
  __int128 v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  int v16; // [rsp+78h] [rbp+48h] BYREF
  __int64 v17; // [rsp+80h] [rbp+50h] BYREF
  CSecondaryTilePopup *v18; // [rsp+88h] [rbp+58h] BYREF

  v16 = a2;
  v3 = 0;
  v18 = this;
  DWORD2(v14) = 0;
  *(_QWORD *)&v14 = CSecondaryTilePopup::Invoke;
  v4 = v14;
  *a3 = 0LL;
  v14 = v4;
  UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z = ___Make_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z(&v15, (__int64 *)&v18, &v14);
  v8 = *UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z;
  *UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z_AEAPEAV5_AEAP85_EAAJ12_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_UIPopupCommandHandler__VCAppCrusherPopup__PEAUIPopupWindow__PEAUIPopupCommand___WRL_Microsoft__YA_AV__ComPtr_UIPopupCommandHandler___23_PEAVCAppCrusherPopup__P85_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z__12_AEAPEAVCAppCrusherPopup__AEAP84_EAAJPEAUIPopupWindow__PEAUIPopupCommand___Z_Z = 0LL;
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v9,
      v7);
  }
  v18 = (CSecondaryTilePopup *)v8;
  v10 = (struct IPopupCommand **)Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(
                                   &v17,
                                   &v16,
                                   (__int64 *)&v18);
  v11 = *v10;
  *v10 = 0LL;
  v12 = v17;
  v18 = v11;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v11 )
  {
    v18 = 0LL;
    *a3 = v11;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v3;
}
