/*
 * XREFs of ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x18024D7C8
 * Callers:
 *     ?Initialize@LockTdlHelper@@QEAAJXZ @ 0x18024D488 (-Initialize@LockTdlHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180152610 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801E6444 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??$GetPerViewTypedShellProperty@_K@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEA_K@Z @ 0x18024C720 (--$GetPerViewTypedShellProperty@_K@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerVi.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x18024CC10 (--0LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x18024CC80 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x18024CD64 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHPEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@U_GUID@@_N@Z @ 0x18024D404 (-FindIndexOfUniqueId@LockTdlHelper@@CAHPEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18024F3CC (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::LoadPinnedToLockAppsFromTDL(LockTdlHelper *this, struct IVisualElementEnumerator *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ebx
  int IndexOfUniqueId; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int v16[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  GUID v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-B0h]
  _BYTE v21[80]; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v22[4]; // [rsp+B8h] [rbp-50h] BYREF
  GUID v23; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v24[20]; // [rsp+D8h] [rbp-30h] BYREF
  int v25; // [rsp+17Ch] [rbp+74h]
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v20 = -2LL;
  v18 = 0LL;
  *(_QWORD *)v16 = 0x46C992BE8083B9C2LL;
  *(_QWORD *)&v16[2] = 0x6AB7CF37294BDC82LL;
  v23 = *(GUID *)v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = (*(__int64 (__fastcall **)(struct IVisualElementEnumerator *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &v23,
         &v18);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      389LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_25;
  }
  v17 = 0LL;
  while ( 1 )
  {
    v6 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v17) )
      break;
    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
    v23 = GUID_NULL;
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v17 + 32LL))(v17, &v23);
    v5 = v7;
    if ( v7 < 0 )
    {
      v13 = (unsigned int)v7;
      v14 = 398LL;
      goto LABEL_22;
    }
    if ( *(_OWORD *)&v23 == *(_OWORD *)&GUID_NULL )
    {
      v5 = -2147418113;
      v13 = 2147549183LL;
      v14 = 399LL;
LABEL_22:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v14,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)v13);
      TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
      goto LABEL_24;
    }
    *(_QWORD *)v16 = 0LL;
    v22[0] = -2138850878;
    v22[1] = 1187615422;
    v22[2] = 692837506;
    v22[3] = 1790431031;
    if ( (unsigned int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<unsigned __int64>(
                         (__int64)v21,
                         v8,
                         (__int64)v22,
                         v16) == -2147023728 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x198,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)0x80070490LL);
    LockTdlHelper::LockScreenAppData::LockScreenAppData((LockTdlHelper::LockScreenAppData *)v24);
    v9 = v16[0];
    if ( (v16[0] & 0x10000) != 0 )
    {
      v19 = v23;
      IndexOfUniqueId = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 4, &v19, 1);
      if ( IndexOfUniqueId >= 0 )
      {
        v11 = *((_QWORD *)this + 4) + 176LL * IndexOfUniqueId;
LABEL_16:
        LockTdlHelper::LockScreenAppData::operator=((__int64)v24, v11);
        v9 = v16[0];
      }
    }
    else if ( LOWORD(v16[0]) )
    {
      v19 = v23;
      v12 = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 7, &v19, 1);
      if ( v12 >= 0 )
      {
        v11 = *((_QWORD *)this + 7) + 176LL * v12;
        goto LABEL_16;
      }
    }
    if ( v24[0] != *(_QWORD *)&GUID_NULL.Data1 || v24[1] != *(_QWORD *)GUID_NULL.Data4 )
    {
      v25 = v9;
      std::vector<LockTdlHelper::LockScreenAppData>::push_back((char *)this + 80, v24);
    }
    LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)v24);
    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
  }
  v5 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v5;
}
