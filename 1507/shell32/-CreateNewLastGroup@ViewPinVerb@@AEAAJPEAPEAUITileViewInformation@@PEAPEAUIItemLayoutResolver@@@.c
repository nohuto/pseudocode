/*
 * XREFs of ?CreateNewLastGroup@ViewPinVerb@@AEAAJPEAPEAUITileViewInformation@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805BD93C
 * Callers:
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180152F08 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@W4_ItemType@@@Z @ 0x1805AC4E4 (--$SetProperty@W4_ItemType@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProper.c)
 *     ??$SetProperty@UCPoint@Geometry@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@UCPoint@Geometry@@@Z @ 0x1805BD210 (--$SetProperty@UCPoint@Geometry@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedP.c)
 *     ?CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805C15E4 (-CreateLayoutResolverForRootView@SharedStartModel@@YAJAEAV-$ComPtr@UITileViewInformation@@@WRL@M.c)
 *     SharedStartLayout_CreatePortraitLayoutResolver @ 0x1805C227C (SharedStartLayout_CreatePortraitLayoutResolver.c)
 *     ?AddChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x1805DE4C0 (-AddChildView@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ViewPinVerb::CreateNewLastGroup(
        ViewPinVerb *this,
        struct ITileViewInformation **a2,
        struct IItemLayoutResolver **a3)
{
  GUID v6; // xmm0
  __int64 v7; // rdi
  HRESULT v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  int Property; // eax
  __int64 v12; // rdx
  void *v13; // r14
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 *v18; // rsi
  __int64 v19; // rax
  struct ITileViewInformation *v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  struct ITileViewInformation *v28; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v30; // [rsp+38h] [rbp-C8h]
  GUID v31; // [rsp+40h] [rbp-C0h] BYREF
  GUID pguid; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v33[176]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v34[176]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  *a3 = 0LL;
  *a2 = 0LL;
  v6 = *(GUID *)((char *)this + 40);
  v7 = *((_QWORD *)this + 7);
  v28 = 0LL;
  v31 = v6;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, struct ITileViewInformation **))(*(_QWORD *)v7 + 64LL))(
         v7,
         &v31,
         &v28);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = CoCreateGuid(&pguid);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 229LL;
      goto LABEL_5;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v33,
      v28);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v33, 3u);
    v9 = Property;
    if ( Property < 0 )
    {
      v12 = 233LL;
LABEL_16:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)Property);
LABEL_43:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v33);
      goto LABEL_44;
    }
    Property = SharedStartLayout_CreatePortraitLayoutResolver(a3);
    v9 = Property;
    if ( Property < 0 )
    {
      v12 = 234LL;
      goto LABEL_16;
    }
    Property = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*a3 + 240LL))(*a3, v30, 0xFFFFFFFFLL);
    v9 = Property;
    if ( Property < 0 )
    {
      v12 = 235LL;
      goto LABEL_16;
    }
    v13 = &unk_1807143D8;
    if ( *((_DWORD *)this + 18) != 1 )
      v13 = &unk_1807143D0;
    Property = (*(__int64 (__fastcall **)(_QWORD, char *, void *))(*(_QWORD *)*a3 + 56LL))(*a3, (char *)this + 24, v13);
    v9 = Property;
    if ( Property < 0 )
    {
      v12 = 236LL;
      goto LABEL_16;
    }
    v29 = 0LL;
    if ( (int)SharedStartModel::CreateLayoutResolverForRootView(&v28, &v29) < 0 )
    {
      v17 = -1;
      LODWORD(SecuritySet) = -1;
    }
    else
    {
      v14 = v29;
      v15 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v29 + 88LL))(v29, &pguid, *a3);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = 243LL;
LABEL_28:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v16,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)v15);
LABEL_42:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v29);
        goto LABEL_43;
      }
      v31 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *))(*(_QWORD *)v14 + 200LL))(v14, &pguid, &v31);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = 247LL;
        goto LABEL_28;
      }
      LODWORD(SecuritySet) = v31.Data1;
      v17 = *(_DWORD *)&v31.Data2;
    }
    v18 = (__int64 *)*((_QWORD *)this + 8);
    HIDWORD(SecuritySet) = v17;
    v19 = *v18;
    v31 = pguid;
    v15 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct ITileViewInformation **))(v19 + 40))(v18, &v31, a2);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 264LL;
      goto LABEL_28;
    }
    v20 = *a2;
    v21 = *(_QWORD *)*a2;
    v31 = *(GUID *)((char *)this + 40);
    v15 = (*(__int64 (__fastcall **)(struct ITileViewInformation *, GUID *))(v21 + 72))(v20, &v31);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 265LL;
      goto LABEL_28;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v34,
      *a2);
    v23 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty<enum _ItemType>((__int64)v34, v22, 3);
    v9 = v23;
    if ( v23 >= 0 )
    {
      v23 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty<Geometry::CPoint>((__int64)v34, v24, SecuritySet);
      v9 = v23;
      if ( v23 >= 0 )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 80LL))(*((_QWORD *)this + 8), *a2);
        v9 = v23;
        if ( v23 >= 0 )
        {
          v23 = TileDataLayerItemWrappers::TDLViewInfoHelper::AddChildView(
                  (TileDataLayerItemWrappers::TDLViewInfoHelper *)v33,
                  &pguid);
          v9 = v23;
          if ( v23 >= 0 )
          {
            v23 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v33,
                    *((struct ITileManager **)this + 8),
                    *((struct IVisualElementEnumerator **)this + 7));
            v9 = v23;
            if ( v23 >= 0 )
            {
              v9 = 0;
              goto LABEL_41;
            }
            v25 = 273LL;
          }
          else
          {
            v25 = 272LL;
          }
        }
        else
        {
          v25 = 269LL;
        }
      }
      else
      {
        v25 = 268LL;
      }
    }
    else
    {
      v25 = 267LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v25,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v23);
LABEL_41:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v34);
    goto LABEL_42;
  }
  v10 = 226LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v8);
LABEL_44:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  return v9;
}
