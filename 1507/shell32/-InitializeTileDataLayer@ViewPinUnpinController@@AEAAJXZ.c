/*
 * XREFs of ?InitializeTileDataLayer@ViewPinUnpinController@@AEAAJXZ @ 0x1805BEC64
 * Callers:
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805BEAC0 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ViewPinUnpinController::InitializeTileDataLayer(ViewPinUnpinController *this)
{
  __int64 v1; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 2);
  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 24LL))(v1, (char *)this + 16);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 545LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v7 = *((_QWORD *)this + 4);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 3);
  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 32LL))(v7, (char *)this + 24);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 546LL;
    goto LABEL_3;
  }
  return 0LL;
}
