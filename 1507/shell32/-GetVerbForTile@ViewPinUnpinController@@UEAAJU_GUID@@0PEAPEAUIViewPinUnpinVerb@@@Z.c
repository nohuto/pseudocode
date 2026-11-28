/*
 * XREFs of ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805BEAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180043460 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0$$$V@GetPinUnpinVerbForTile@OneStartTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805BCBA8 (--$-0$$$V@GetPinUnpinVerbForTile@OneStartTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??$MakeAndInitialize@VViewPinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@56@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@012@AEAU_GUID@@1AEAV?$ComPtr@UIVisualElementEnumerator@@@12@AEAV?$ComPtr@UITileManager@@@12@@Z @ 0x1805BD06C (--$MakeAndInitialize@VViewPinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV-$ComPt_ea_1805BD06C.c)
 *     ??$MakeAndInitialize@VViewUnpinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@56@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@012@AEAU_GUID@@1AEAV?$ComPtr@UIVisualElementEnumerator@@@12@AEAV?$ComPtr@UITileManager@@@12@@Z @ 0x1805BD1B4 (--$MakeAndInitialize@VViewUnpinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV-$Com_ea_1805BD1B4.c)
 *     ??1GetPinUnpinVerbForTile@OneStartTelemetry@@QEAA@XZ @ 0x1805BD46C (--1GetPinUnpinVerbForTile@OneStartTelemetry@@QEAA@XZ.c)
 *     ?FindTileParentInView@ViewPinUnpinController@@AEAAJAEAU_GUID@@0PEAU2@@Z @ 0x1805BE7AC (-FindTileParentInView@ViewPinUnpinController@@AEAAJAEAU_GUID@@0PEAU2@@Z.c)
 *     ?InitializeTileDataLayer@ViewPinUnpinController@@AEAAJXZ @ 0x1805BEC64 (-InitializeTileDataLayer@ViewPinUnpinController@@AEAAJXZ.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D9B08 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall ViewPinUnpinController::GetVerbForTile(
        ViewPinUnpinController *this,
        struct _GUID *a2,
        struct _GUID *a3,
        struct IViewPinUnpinVerb **a4)
{
  LauncherPolicy *v8; // rcx
  int TileParentInView; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  struct IViewPinUnpinVerb *v16; // rax
  char *v18; // [rsp+20h] [rbp-E0h]
  int v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  struct _GUID v21; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[320]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  OneStartTelemetry::GetPinUnpinVerbForTile::GetPinUnpinVerbForTile(
    (struct wil::details::IFailureCallback *)v22,
    (char)a2);
  *a4 = 0LL;
  if ( LauncherPolicy::IsLauncherCustomizationDisabled(v8) )
    goto LABEL_17;
  v20 = 0LL;
  TileParentInView = ViewPinUnpinController::InitializeTileDataLayer(this);
  v10 = TileParentInView;
  if ( TileParentInView >= 0 )
  {
    v21 = GUID_NULL;
    TileParentInView = ViewPinUnpinController::FindTileParentInView(this, a2, a3, &v21);
    v10 = TileParentInView;
    if ( TileParentInView < 0 )
    {
      v11 = 437LL;
      goto LABEL_6;
    }
    *(_QWORD *)v19 = 0LL;
    v12 = *(_QWORD *)&v21.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v21.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v12 = *(_QWORD *)v21.Data4 - *(_QWORD *)GUID_NULL.Data4;
    v13 = (char *)this + 16;
    v18 = (char *)this + 24;
    if ( v12 )
    {
      v14 = Microsoft::WRL::Details::MakeAndInitialize<ViewUnpinVerb,IViewPinUnpinVerb,_GUID &,_GUID &,Microsoft::WRL::ComPtr<IVisualElementEnumerator> &,Microsoft::WRL::ComPtr<ITileManager> &>(
              (__int64 *)v19,
              (__int128 *)a2,
              (__int128 *)&v21,
              (__int64)v13,
              (__int64)v18);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 442LL;
LABEL_14:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v15,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v19);
        goto LABEL_15;
      }
    }
    else
    {
      v14 = Microsoft::WRL::Details::MakeAndInitialize<ViewPinVerb,IViewPinUnpinVerb,_GUID &,_GUID &,Microsoft::WRL::ComPtr<IVisualElementEnumerator> &,Microsoft::WRL::ComPtr<ITileManager> &>(
              (__int64 *)v19,
              (__int128 *)a2,
              (__int128 *)a3,
              (__int64)v13,
              (__int64)v18);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 446LL;
        goto LABEL_14;
      }
    }
    v16 = *(struct IViewPinUnpinVerb **)v19;
    *(_QWORD *)v19 = 0LL;
    *a4 = v16;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v19);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
LABEL_17:
    wil::ActivityBase<1,0,5>::Stop((__int64)v22, 0);
    v10 = 0;
    goto LABEL_18;
  }
  v11 = 434LL;
LABEL_6:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)TileParentInView);
LABEL_15:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
LABEL_18:
  OneStartTelemetry::GetPinUnpinVerbForTile::~GetPinUnpinVerbForTile((OneStartTelemetry::GetPinUnpinVerbForTile *)v22);
  return v10;
}
