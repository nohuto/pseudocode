/*
 * XREFs of ??$GetDependencies@VCbsLanguageFeature@@@CbsFeature@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x18011B74C
 * Callers:
 *     ?GetDependencies@CbsLanguageFeature@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x18011D2C8 (-GetDependencies@CbsLanguageFeature@@QEBA-AV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLangu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18010FB60 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180119214 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall CbsFeature::GetDependencies<CbsLanguageFeature>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  unsigned int v10; // [rsp+70h] [rbp+28h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+30h]
  __int64 v12; // [rsp+80h] [rbp+38h] BYREF
  __int64 v13; // [rsp+88h] [rbp+40h] BYREF

  v11 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v13 = 0LL;
  v3 = *a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 120LL))(v3, &v13);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4B,
      (unsigned int)"shell\\inc\\cbswrappers\\cbsfeature.h",
      (const char *)(unsigned int)v4,
      1);
    __debugbreak();
  }
  do
  {
    v12 = 0LL;
    v10 = 1;
    v5 = v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, unsigned int *))(*(_QWORD *)v5 + 24LL))(
           v5,
           v10,
           &v12,
           &v10);
    if ( !v6 )
    {
      if ( a2[1] == a2[2] )
        std::vector<CbsLanguageFeature>::_Reserve(a2);
      v7 = a2[1];
      if ( v7 )
        CbsLanguageFeature::CbsLanguageFeature(v7, &v12);
      a2[1] += 48LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  while ( !v6 );
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x58,
      (unsigned int)"shell\\inc\\cbswrappers\\cbsfeature.h",
      (const char *)(unsigned int)v6,
      1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return a2;
}
