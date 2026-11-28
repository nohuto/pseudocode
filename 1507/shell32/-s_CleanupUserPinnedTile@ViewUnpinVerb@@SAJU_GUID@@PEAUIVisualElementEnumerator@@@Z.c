/*
 * XREFs of ?s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z @ 0x1805C0678
 * Callers:
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805BE3A0 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180007BBC (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

__int64 __fastcall ViewUnpinVerb::s_CleanupUserPinnedTile(struct _GUID *a1, struct IVisualElementEnumerator *a2)
{
  struct _GUID v2; // xmm0
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int ActivationFactory; // eax
  __int64 v9; // rdx
  _BYTE v11[8]; // [rsp+20h] [rbp-59h] BYREF
  struct ITileInfo *v12; // [rsp+28h] [rbp-51h] BYREF
  struct _GUID v13; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v14[80]; // [rsp+40h] [rbp-39h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+17h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = *a1;
  v12 = 0LL;
  v13 = v2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  v5 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, struct _GUID *, struct ITileInfo **))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v13,
         &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v14,
      v12);
    v11[0] = 0;
    if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v14, 2u, v11) >= 0 && v11[0] )
    {
      *(_QWORD *)&v13.Data1 = 0LL;
      v16 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.Shell.StartUI.TileVerbHelpers",
        0x2Fu,
        0x2Eu);
      v7 = v16;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
      ActivationFactory = RoGetActivationFactory(v7, &GUID_052a8f0f_5fc4_4eb9_bf3b_8bc4d985873a, &v13);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v9 = 408LL;
LABEL_9:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v9,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)ActivationFactory);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
LABEL_12:
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v14);
        goto LABEL_13;
      }
      *(struct _GUID *)&hstringHeader.Reserved.Reserved1 = *a1;
      ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, HSTRING_HEADER *))(**(_QWORD **)&v13.Data1 + 64LL))(
                            *(_QWORD *)&v13.Data1,
                            &hstringHeader);
      v6 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        v9 = 409LL;
        goto LABEL_9;
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v13);
    }
    v6 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x192,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_13:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return v6;
}
