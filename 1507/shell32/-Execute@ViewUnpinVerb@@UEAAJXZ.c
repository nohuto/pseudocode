/*
 * XREFs of ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805BE3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180007BBC (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x180043460 (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1805ACFE8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??$?0$$$V@ExecuteUnpinVerb@OneStartTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805BCAE8 (--$-0$$$V@ExecuteUnpinVerb@OneStartTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@@Z.c)
 *     ??1ExecuteUnpinVerb@OneStartTelemetry@@QEAA@XZ @ 0x1805BD440 (--1ExecuteUnpinVerb@OneStartTelemetry@@QEAA@XZ.c)
 *     sub_1805BD498 @ 0x1805BD498 (sub_1805BD498.c)
 *     sub_1805BDD14 @ 0x1805BDD14 (sub_1805BDD14.c)
 *     ?s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z @ 0x1805C0678 (-s_CleanupUserPinnedTile@ViewUnpinVerb@@SAJU_GUID@@PEAUIVisualElementEnumerator@@@Z.c)
 */

__int64 __fastcall ViewUnpinVerb::Execute(ViewUnpinVerb *this, char a2)
{
  struct IVisualElementEnumerator *v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  struct _GUID v6; // xmm0
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  int v13; // [rsp+28h] [rbp-E0h] BYREF
  struct _GUID v14; // [rsp+38h] [rbp-D0h] BYREF
  struct ITileInfo *v15; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h] BYREF
  const struct _GUID *v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v18[80]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v19[320]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  OneStartTelemetry::ExecuteUnpinVerb::ExecuteUnpinVerb((struct wil::details::IFailureCallback *)v19, a2);
  v3 = (struct IVisualElementEnumerator *)*((_QWORD *)this + 6);
  v14 = (struct _GUID)*((_OWORD *)this + 1);
  v4 = ViewUnpinVerb::s_CleanupUserPinnedTile(&v14, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (struct _GUID)*((_OWORD *)this + 1);
    v15 = 0LL;
    v7 = *((_QWORD *)this + 6);
    v14 = v6;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    v8 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, struct ITileInfo **))(*(_QWORD *)v7 + 48LL))(
           v7,
           &v14,
           &v15);
    v5 = v8;
    if ( v8 >= 0 )
    {
      sub_1805BDD14(v15, 0);
      LODWORD(v16) = 0;
      v8 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v16);
      v5 = v8;
      if ( v8 >= 0 )
      {
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v18);
        LOBYTE(v13) = 0;
        TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v18, 0, &v13);
        v17[0] = (const struct _GUID *)this;
        if ( !(_DWORD)v16 && !(_BYTE)v13 )
        {
          v14.Data1 = 1002917575;
          *(_DWORD *)&v14.Data2 = 1314103675;
          *(_QWORD *)v14.Data4 = 0x81D39D07C0029AA6uLL;
          v10 = sub_1805BD498(v17, (__int128 *)&v14);
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              390LL,
              (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
              (const char *)(unsigned int)v10);
        }
        v14 = (struct _GUID)*((_OWORD *)this + 2);
        v11 = sub_1805BD498(v17, (__int128 *)&v14);
        v5 = v11;
        if ( v11 >= 0 )
        {
          wil::ActivityBase<1,0,5>::Stop((__int64)v19, 0);
          v5 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x188,
            (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
            (const char *)(unsigned int)v11);
        }
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v18);
        goto LABEL_16;
      }
      v9 = 372LL;
    }
    else
    {
      v9 = 365LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v8);
LABEL_16:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x16A,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_17:
  OneStartTelemetry::ExecuteUnpinVerb::~ExecuteUnpinVerb((OneStartTelemetry::ExecuteUnpinVerb *)v19);
  return v5;
}
