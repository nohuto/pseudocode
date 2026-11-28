/*
 * XREFs of sub_1805BD498 @ 0x1805BD498
 * Callers:
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805BE3A0 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x1805DF1B0 (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall sub_1805BD498(const struct _GUID **a1, __int128 *a2)
{
  const struct _GUID *v2; // rax
  __int128 v4; // xmm0
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v12; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v13[176]; // [rsp+40h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v2 = *a1;
  v4 = *a2;
  v11[0] = 0LL;
  v12 = v4;
  v5 = *(_QWORD *)&v2[3].Data1;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v11);
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, &v12, v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v13,
      v11);
    v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
           (TileDataLayerItemWrappers::TDLViewInfoHelper *)v13,
           *a1 + 1);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
             (TileDataLayerItemWrappers::TDLViewInfoHelper *)v13,
             *(struct ITileManager **)(*a1)[3].Data4,
             *(struct IVisualElementEnumerator **)&(*a1)[3].Data1);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v9 = 382LL;
    }
    else
    {
      v9 = 381LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)(unsigned int)v8);
LABEL_9:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v13);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x17B,
    (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_10:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v11);
  return v7;
}
