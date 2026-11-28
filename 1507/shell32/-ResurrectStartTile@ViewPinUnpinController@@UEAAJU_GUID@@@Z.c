/*
 * XREFs of ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805BF4C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180152F08 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E5790 (--1-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E57A8 (--1-$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?8UIViewPinUnpinVerb@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIViewPinUnpinVerb@@@01@$$T@Z @ 0x1805BCC68 (--$-8UIViewPinUnpinVerb@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIViewPinUnpinVerb@@@01@$$T@Z.c)
 *     ?IsValidViewWithParent@@YAJPEAUIVisualElementEnumerator@@AEAU_GUID@@@Z @ 0x1805BEDAC (-IsValidViewWithParent@@YAJPEAUIVisualElementEnumerator@@AEAU_GUID@@@Z.c)
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805C14C4 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 *     ??$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUCPoint@Geometry@@@Z @ 0x1805C1A10 (--$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@.c)
 *     ??$GetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUtagSIZE@@@Z @ 0x1805C1B28 (--$GetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4T.c)
 *     ??$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU_GUID@@@Z @ 0x1805DD040 (--$GetSimpleDataMetaProperty@U_GUID@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAU.c)
 */

__int64 __fastcall ViewPinUnpinController::ResurrectStartTile(ViewPinUnpinController *this, struct _GUID *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  struct IVisualElementEnumerator *v7; // rdi
  int v8; // eax
  int Property; // eax
  struct _GUID v10; // xmm0
  struct IVisualElementEnumerator *v11; // rdi
  int SimpleDataMeta; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  struct _GUID v16; // xmm1
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  struct IVisualElementEnumerator *v20; // rdi
  int v21; // eax
  int v22; // ebx
  int v23; // eax
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  __int64 v30[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _GUID v31; // [rsp+30h] [rbp-D0h] BYREF
  struct IVisualElementEnumerator *v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  struct ITileInfo *v34; // [rsp+50h] [rbp-B0h] BYREF
  struct ITileViewInformation *v35; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-A0h]
  struct _GUID v37; // [rsp+68h] [rbp-98h] BYREF
  struct _GUID v38; // [rsp+80h] [rbp-80h] BYREF
  struct _GUID v39; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v40[80]; // [rsp+A0h] [rbp-60h] BYREF
  struct _GUID v41; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID v42; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v43[176]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v2 = *((_QWORD *)this + 4);
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
  v5 = (*(__int64 (__fastcall **)(__int64, struct IVisualElementEnumerator **))(*(_QWORD *)v2 + 24LL))(v2, &v32);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v35 = 0LL;
    v7 = v32;
    *(_QWORD *)&v31.Data1 = 0x4DC24278C960BB62LL;
    *(_QWORD *)v31.Data4 = 0xD0C3C46FFF24828FuLL;
    v41 = v31;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v35);
    v8 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, struct _GUID *, struct ITileViewInformation **))(*(_QWORD *)v7 + 64LL))(
           v7,
           &v41,
           &v35);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1CE,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)v8);
LABEL_46:
      Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>((__int64 *)&v35);
      goto LABEL_47;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v43,
      v35);
    Property = TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v43, 3u);
    v6 = Property;
    if ( Property < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1D1,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)Property);
LABEL_45:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v43);
      goto LABEL_46;
    }
    v10 = *a2;
    v34 = 0LL;
    v11 = v32;
    v41 = v10;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v34);
    (*(void (__fastcall **)(struct IVisualElementEnumerator *, struct _GUID *, struct ITileInfo **))(*(_QWORD *)v11 + 48LL))(
      v11,
      &v41,
      &v34);
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v40,
      v34);
    SimpleDataMeta = TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<_GUID>(
                       v40,
                       L"AppResolver_ParentViewForResurrection",
                       &v42);
    v6 = SimpleDataMeta;
    if ( SimpleDataMeta < 0 )
    {
      v14 = 472LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)(unsigned int)SimpleDataMeta);
LABEL_44:
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v40);
      Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>((__int64 *)&v34);
      goto LABEL_45;
    }
    SimpleDataMeta = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<Geometry::CPoint>(
                       v40,
                       v13,
                       &v42,
                       &v37);
    v6 = SimpleDataMeta;
    if ( SimpleDataMeta < 0 )
    {
      v14 = 476LL;
      goto LABEL_13;
    }
    SimpleDataMeta = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<tagSIZE>(
                       v40,
                       v15,
                       &v42,
                       v37.Data4);
    v6 = SimpleDataMeta;
    if ( SimpleDataMeta < 0 )
    {
      v14 = 478LL;
      goto LABEL_13;
    }
    v33 = 0LL;
    if ( IsValidViewWithParent(v32, &v42) )
    {
      v20 = v32;
      v41 = v42;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v33);
      v21 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, struct _GUID *, __int64 *))(*(_QWORD *)v20 + 64LL))(
              v20,
              &v41,
              &v33);
      v22 = v21;
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          485LL,
          (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
          (const char *)(unsigned int)v21);
      *(_QWORD *)&v31.Data1 = 0LL;
      if ( v22 >= 0 && (int)SharedStartModel::CreateLayoutResolverForGroup(v33, v36, &v31) >= 0 )
      {
        v41 = v37;
        if ( (*(int (__fastcall **)(_QWORD, struct _GUID *, struct _GUID *))(**(_QWORD **)&v31.Data1 + 64LL))(
               *(_QWORD *)&v31.Data1,
               a2,
               &v41) >= 0 )
        {
          v23 = (*(__int64 (__fastcall **)(__int64, struct ITileInfo *))(*(_QWORD *)v33 + 24LL))(v33, v34);
          v6 = v23;
          if ( v23 >= 0 )
          {
            v30[0] = 0LL;
            v24 = *((_QWORD *)this + 4);
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v30);
            v25 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 32LL))(v24, v30);
            v6 = v25;
            if ( v25 >= 0 )
            {
              v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30[0] + 80LL))(v30[0], v33);
              v6 = v25;
              if ( v25 >= 0 )
              {
                Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(v30);
LABEL_39:
                v6 = 0;
                goto LABEL_43;
              }
              v26 = 508LL;
            }
            else
            {
              v26 = 507LL;
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v26,
              (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
              (const char *)(unsigned int)v25);
            Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(v30);
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1F8,
              (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
              (const char *)(unsigned int)v23);
          }
LABEL_43:
          Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>((__int64 *)&v31);
          Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v33);
          goto LABEL_44;
        }
      }
    }
    else
    {
      *(_QWORD *)&v31.Data1 = 0LL;
    }
    v16 = *a2;
    v30[0] = 0LL;
    *(_QWORD *)&v41.Data1 = 0x4DC24278C960BB62LL;
    *(_QWORD *)v41.Data4 = 0xD0C3C46FFF24828FuLL;
    v39 = v16;
    v38 = v41;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v30);
    v17 = (*(__int64 (__fastcall **)(ViewPinUnpinController *, struct _GUID *, struct _GUID *, __int64 *))(*(_QWORD *)this + 24LL))(
            this,
            &v39,
            &v38,
            v30);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = (unsigned int)v17;
      v19 = 515LL;
LABEL_42:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v19,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
        (const char *)v18);
      Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(v30);
      goto LABEL_43;
    }
    if ( Microsoft::WRL::operator==<IViewPinUnpinVerb>(v30) )
    {
      v6 = -2147418113;
      v19 = 516LL;
LABEL_41:
      v18 = v6;
      goto LABEL_42;
    }
    v27 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v30[0] + 24LL))(v30[0], &v41);
    v6 = v27;
    if ( v27 < 0 )
    {
      v18 = (unsigned int)v27;
      v19 = 518LL;
      goto LABEL_42;
    }
    if ( *(_OWORD *)&v41 != __PAIR128__(0x60B7883C005201BBLL, 0x4D42BA6762899376LL) )
    {
      v6 = -2147024809;
      v19 = 519LL;
      goto LABEL_41;
    }
    v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30[0] + 32LL))(v30[0]);
    v6 = v28;
    if ( v28 < 0 )
    {
      v18 = (unsigned int)v28;
      v19 = 520LL;
      goto LABEL_42;
    }
    Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(v30);
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1CA,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_47:
  Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>((__int64 *)&v32);
  return v6;
}
