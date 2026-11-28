/*
 * XREFs of ?DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@QEAAXXZ @ 0x1802551D0
 * Callers:
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x1801E6EC0 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_c1505bb87f6b6896005d59598d9bd526_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_c1505bb87f6b6896005d59598d9bd526_@@@Z @ 0x180254EE8 (--$EnumerateAllTiles@V_lambda_c1505bb87f6b6896005d59598d9bd526_@@@OneCoreDataHelper_ea_180254EE8.c)
 *     ?_Destroy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@0@Z @ 0x180255908 (-_Destroy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CreativeFramework::SuggestedItemTileHelper::DeleteAllTilesInView(
        CreativeFramework::SuggestedItemTileHelper *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  _QWORD *i; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // r12
  int v10; // eax
  __int128 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF

  if ( !*((_QWORD *)this + 3) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      231LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)0x80070015LL);
    __debugbreak();
  }
  v2 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
    v2 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      232LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v15 = 0LL;
  v11 = *(_OWORD *)this;
  v3 = *((_QWORD *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 64LL))(v3, &v11, &v15);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      235LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v12 = 0LL;
  v13 = 0LL;
  v5 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_c1505bb87f6b6896005d59598d9bd526_>(v15, (__int64)&v12);
  v6 = retaddr;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      244LL,
      (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v8 = (_QWORD *)*((_QWORD *)&v12 + 1);
  for ( i = (_QWORD *)v12; i != v8; i += 4 )
  {
    if ( i[3] < 8uLL )
      v9 = i;
    else
      v9 = (_QWORD *)*i;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 2) + 56LL))(
            *((_QWORD *)this + 2),
            *((_QWORD *)this + 4),
            v9);
    v6 = retaddr;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        248LL,
        (__int64)"shell\\contentdeliverymanager\\utils\\lib\\suggesteditemtilehelper\\suggesteditemtilehelper.cpp",
        (const char *)(unsigned int)v10);
      break;
    }
  }
  if ( (_QWORD)v12 )
  {
    std::vector<std::wstring>::_Destroy(v6, v12, *((_QWORD *)&v12 + 1));
    operator delete((void *)v12);
    v12 = 0LL;
    v13 = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
}
