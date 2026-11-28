/*
 * XREFs of ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x18024D050
 * Callers:
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18024E540 (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800185A0 (--1-$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIVisualElementEnumerator@@XZ @ 0x18001E59C (--B-$ComPtrRef@V-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180087DC0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801105E8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180152610 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 *     ??$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@$$CBH@ThemeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4LockScreenAppType@ThemeTelemetryTypes@@$$QEBH@Z @ 0x18024C85C (--$LockScreenBadgeChanged@PEBGPEBGW4LockScreenAppType@ThemeTelemetryTypes@@$$CBH@ThemeSettingsTe.c)
 *     ??4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z @ 0x18024CD64 (--4LockScreenAppData@LockTdlHelper@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnumerator@@@Z @ 0x18024E70C (-SavePinnedToLockAppsInTDL@LockTdlHelper@@AEAAJPEAUITileDataLayerProvider@@PEAUIVisualElementEnu.c)
 *     ?erase@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@0@Z @ 0x18024F2D8 (-erase@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18024F3CC (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJPEAPEAUITileDataLayerProvider@@@Z @ 0x180254DA8 (-TileDataLayerProvider_CreateInstance@@YAJPEAPEAUITileDataLayerProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LockTdlHelper::AssignSlotToAppData(__int64 a1, char a2, int a3, __int64 a4)
{
  int v7; // esi
  char v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rdi
  int v11; // ecx
  int v12; // eax
  bool v13; // r8
  char v14; // cl
  int v15; // edx
  int v16; // eax
  _QWORD *v17; // rdx
  _QWORD *v18; // rdx
  __int64 v19; // rbx
  struct ITileDataLayerProvider *v20; // rax
  __int64 i; // rdi
  __int64 v22; // rsi
  __int64 v23; // rcx
  int v24; // eax
  __int64 *v25; // rax
  int Instance; // eax
  unsigned int v27; // ebx
  struct ITileDataLayerProvider *v28; // rbx
  __int64 v29; // rsi
  __int64 *v30; // rdi
  int v31; // eax
  __int64 v32; // rdx
  _QWORD *v33; // rax
  __int64 *v34; // rax
  char v36; // [rsp+28h] [rbp-49h]
  struct ITileDataLayerProvider *v37; // [rsp+30h] [rbp-41h] BYREF
  struct ITileDataLayerProvider **v38; // [rsp+38h] [rbp-39h] BYREF
  struct IVisualElementEnumerator *v39; // [rsp+40h] [rbp-31h] BYREF
  LockTdlHelper *v40; // [rsp+48h] [rbp-29h] BYREF
  int v41; // [rsp+50h] [rbp-21h] BYREF
  _QWORD v42[3]; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v43[3]; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int64 v44; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v42[1] = -2LL;
  v40 = (LockTdlHelper *)a1;
  v42[2] = a4;
  v7 = 0;
  v8 = 0;
  v36 = 0;
  v44 = 7LL;
  v43[2] = 0LL;
  LOWORD(v43[0]) = 0;
  v37 = (struct ITileDataLayerProvider *)(a1 + 80);
  v9 = *(_QWORD *)(a1 + 80);
  v10 = *(_QWORD *)(a1 + 88);
  while ( v9 != v10 )
  {
    v11 = *(_DWORD *)(v9 + 164);
    v12 = (unsigned __int16)v11;
    v13 = (unsigned __int16)v11 != 0;
    v14 = BYTE2(v11) & 1;
    v15 = v12 - 1;
    if ( *(_QWORD *)v9 == *(_QWORD *)a4 && *(_QWORD *)(v9 + 8) == *(_QWORD *)(a4 + 8) )
    {
      if ( a2 )
      {
        v16 = 0;
        if ( v13 )
          v16 = v15 + 1;
LABEL_9:
        v16 |= 0x10000u;
      }
      else
      {
        v16 = a3 + 1;
        if ( v14 )
          goto LABEL_9;
      }
      *(_DWORD *)(v9 + 164) = v16;
      v8 = 1;
      v36 = 1;
      if ( a3 == v15 )
      {
        v17 = (_QWORD *)(a4 + 64);
        if ( *(_QWORD *)(a4 + 112) )
          v17 = (_QWORD *)(a4 + 96);
        std::wstring::operator=(v43, v17);
      }
      goto LABEL_25;
    }
    if ( a2 )
    {
      if ( !v14 )
        goto LABEL_25;
      if ( v13 )
        v7 = v12;
    }
    else
    {
      if ( !v13 || v15 != a3 )
        goto LABEL_25;
      if ( v14 )
        v7 = 0x10000;
    }
    v18 = (_QWORD *)(v9 + 64);
    if ( *(_QWORD *)(v9 + 112) )
      v18 = (_QWORD *)(v9 + 96);
    std::wstring::operator=(v43, v18);
    *(_DWORD *)(v9 + 164) = v7;
    v8 = 1;
    v7 = 0;
LABEL_25:
    v9 += 176LL;
  }
  v19 = *((_QWORD *)v40 + 11);
  v20 = v37;
  for ( i = *(_QWORD *)v37; i != v19; i += 176LL )
  {
    if ( !*(_DWORD *)(i + 164) )
    {
      if ( i != v19 )
      {
        v22 = i + 176;
        if ( i + 176 != v19 )
        {
          do
          {
            if ( *(_DWORD *)(v22 + 164) )
            {
              v23 = i;
              i += 176LL;
              LockTdlHelper::LockScreenAppData::operator=(v23, v22);
            }
            v22 += 176LL;
          }
          while ( v22 != v19 );
          v20 = v37;
        }
      }
      break;
    }
  }
  std::vector<LockTdlHelper::LockScreenAppData>::erase(v20, v42, i, v19);
  if ( (*(_QWORD *)a4 != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)(a4 + 8) != *(_QWORD *)GUID_NULL.Data4) && !v36 )
  {
    if ( a2 )
      v24 = 0x10000;
    else
      v24 = a3 + 1;
    *(_DWORD *)(a4 + 164) = v24;
    std::vector<LockTdlHelper::LockScreenAppData>::push_back(v37, a4);
    v8 = 1;
  }
  if ( !v8 )
  {
LABEL_61:
    v27 = 0;
    goto LABEL_62;
  }
  v37 = 0LL;
  v38 = &v37;
  v25 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVisualElementEnumerator>>::operator IVisualElementEnumerator * *((__int64 **)&v38);
  Instance = TileDataLayerProvider_CreateInstance((struct ITileDataLayerProvider **)v25);
  v27 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      538LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_51;
  }
  v39 = 0LL;
  v28 = v37;
  v38 = &v39;
  v29 = *(_QWORD *)v37;
  v30 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IVisualElementEnumerator>>::operator IVisualElementEnumerator * *((__int64 **)&v38);
  v31 = (*(__int64 (__fastcall **)(struct ITileDataLayerProvider *, __int64 *))(v29 + 24))(v28, v30);
  v27 = v31;
  if ( v31 >= 0 )
  {
    v31 = LockTdlHelper::SavePinnedToLockAppsInTDL(v40, v37, v39);
    v27 = v31;
    if ( v31 < 0 )
    {
      v32 = 543LL;
      goto LABEL_50;
    }
    if ( a2 )
      a3 = 0;
    v41 = a3;
    LODWORD(v40) = 2 - (a2 != 0);
    v33 = v43;
    if ( v44 >= 8 )
      v33 = (_QWORD *)v43[0];
    v42[0] = v33;
    v34 = (__int64 *)(a4 + 64);
    if ( *(_QWORD *)(a4 + 112) )
      v34 = (__int64 *)(a4 + 96);
    if ( (unsigned __int64)v34[3] >= 8 )
      v34 = (__int64 *)*v34;
    v38 = (struct ITileDataLayerProvider **)v34;
    ThemeSettingsTelemetry::LockScreenBadgeChanged<unsigned short const *,unsigned short const *,enum ThemeTelemetryTypes::LockScreenAppType,int const>(
      &v38,
      v42,
      (unsigned int *)&v40,
      &v41);
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v37);
    goto LABEL_61;
  }
  v32 = 541LL;
LABEL_50:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v32,
    (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
    (const char *)(unsigned int)v31);
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v39);
LABEL_51:
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions2>::~ComPtr<Windows::System::ILauncherOptions2>((__int64 *)&v37);
LABEL_62:
  std::wstring::~wstring(v43);
  LockTdlHelper::LockScreenAppData::~LockScreenAppData((LockTdlHelper::LockScreenAppData *)a4);
  return v27;
}
