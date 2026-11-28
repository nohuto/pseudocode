/*
 * XREFs of ?GetCount@RingsListJsonDescriptor@@QEAAJPEAH@Z @ 0x1801A54A0
 * Callers:
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A1D14 (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019B9E0 (--$As@U-$IVector@PEAUIJsonValue@Json@Data@Windows@@@Collections@Foundation@Windows@@@-$ComPtr@UI.c)
 */

__int64 __fastcall RingsListJsonDescriptor::GetCount(RingsListJsonDescriptor *this, int *a2)
{
  _QWORD *v4; // rcx
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = (_QWORD *)((char *)this + 8);
  if ( !*v4 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      41LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\ringslistjsondescriptor.cpp",
      (const char *)0x80070490LL);
    return v5;
  }
  if ( *(_DWORD *)this == -1 )
  {
    v12 = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Foundation::Collections::IVector<Windows::Data::Json::IJsonValue *>>(
           v4,
           &v12);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 56LL))(v12, &v11);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v9 = v11;
        v5 = 0;
        *(_DWORD *)this = v11;
        *a2 = v9;
        goto LABEL_11;
      }
      v8 = 51LL;
    }
    else
    {
      v8 = 48LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\ringslistjsondescriptor.cpp",
      (const char *)(unsigned int)v7);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    return v5;
  }
  *a2 = *(_DWORD *)this;
  return 0LL;
}
