/*
 * XREFs of ?FindLastGroupInView@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1805BE5E0
 * Callers:
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateViews@V_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_@@@Z @ 0x1805BCD24 (--$EnumerateViews@V_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 *     ??$GetProperty@U_GUID@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@PEAU_GUID@@@Z @ 0x1805BCE18 (--$GetProperty@U_GUID@@@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewTypedProperty@1@.c)
 *     ?IsValidViewWithParent@@YAJPEAUIVisualElementEnumerator@@AEAU_GUID@@@Z @ 0x1805BEDAC (-IsValidViewWithParent@@YAJPEAUIVisualElementEnumerator@@AEAU_GUID@@@Z.c)
 */

__int64 __fastcall ViewPinVerb::FindLastGroupInView(__int64 a1, __int64 *a2)
{
  struct _GUID v2; // xmm0
  __int64 v3; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  struct ITileViewInformation *v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _GUID v15; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h]
  struct _GUID v20; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[176]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v2 = *(struct _GUID *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 56);
  v14[0] = 0LL;
  v15 = v2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
  v6 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, struct ITileViewInformation **))(*(_QWORD *)v3 + 64LL))(
         v3,
         &v15,
         v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v21,
      v14[0]);
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty<_GUID>((__int64)v21, v8, &v20) >= 0 )
    {
      v9 = *(_QWORD *)&v20.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v20.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v9 = *(_QWORD *)v20.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v9 )
      {
        if ( (unsigned int)IsValidViewWithParent(*(struct IVisualElementEnumerator **)(a1 + 56), &v20) )
        {
          v10 = *(_QWORD *)(a1 + 56);
          v15 = v20;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
          v11 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, &v15, a2);
          v7 = v11;
          if ( v11 < 0 )
          {
            v12 = 148LL;
            goto LABEL_14;
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
        }
      }
    }
    if ( *a2 )
      goto LABEL_15;
    *((_QWORD *)&v16 + 1) = a2;
    *(_QWORD *)&v15.Data1 = -1LL;
    *(_QWORD *)&v16 = &v15;
    v17 = a1;
    v18 = v16;
    v19 = a1;
    v11 = OneCoreDataHelpers::EnumerateViews<_lambda_c47fc6aee7a55c08efc3d2b40212e5d9_>((__int64)v14[0], (__int64)&v18);
    v7 = v11;
    if ( v11 >= 0 )
    {
LABEL_15:
      v7 = 0;
      goto LABEL_16;
    }
    v12 = 176LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v11);
LABEL_16:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v21);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8A,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_17:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14);
  return v7;
}
