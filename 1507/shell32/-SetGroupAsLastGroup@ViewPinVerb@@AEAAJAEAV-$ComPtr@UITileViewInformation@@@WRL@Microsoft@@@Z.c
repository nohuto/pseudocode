/*
 * XREFs of ?SetGroupAsLastGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BFB4C
 * Callers:
 *     sub_1805BD5CC @ 0x1805BD5CC (sub_1805BD5CC.c)
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180006170 (-SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UIStrea.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     SHCreateMemoryStream @ 0x18000845C (SHCreateMemoryStream.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ViewPinVerb::SetGroupAsLastGroup(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int128 v5; // xmm0
  __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  struct ITileViewInformation *v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[176]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*a2 + 40LL))(*a2, &v17);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *(_OWORD *)(a1 + 40);
    v14[0] = 0LL;
    v6 = *(_QWORD *)(a1 + 56);
    v15 = v5;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct ITileViewInformation **))(*(_QWORD *)v6 + 64LL))(
           v6,
           &v15,
           v14);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x11B,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v7);
LABEL_18:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
      return v4;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
      v14[0]);
    *(_QWORD *)&v15 = 0LL;
    v16 = v17;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v15);
    v8 = SHCreateMemoryStream((const BYTE *)&v16, 0x10u, (IStream **)&v15);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetAndRecordProperty(
             (__int64)v18,
             (__int64)L"StartModel_LastGroup",
             &v15);
      v4 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v15);
        v4 = 0;
LABEL_11:
        if ( (v4 & 0x80000000) == 0 )
        {
          v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                  (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
                  *(struct ITileManager **)(a1 + 64),
                  *(struct IVisualElementEnumerator **)(a1 + 56));
          v4 = v12;
          if ( v12 >= 0 )
          {
            v4 = 0;
            goto LABEL_17;
          }
          v10 = (unsigned int)v12;
          v11 = 287LL;
        }
        else
        {
          v10 = v4;
          v11 = 286LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v11,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)v10);
LABEL_17:
        TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v18);
        goto LABEL_18;
      }
      v9 = 645LL;
    }
    else
    {
      v9 = 642LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"Shell\\inc\\TileDataLayerItemWrappers.h",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v15);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x118,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
