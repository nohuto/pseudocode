/*
 * XREFs of ?GetNamedValueAt@RingsListJsonDescriptor@@QEAAJHPEBGPEAPEAUHSTRING__@@@Z @ 0x1801A5574
 * Callers:
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A1D14 (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180008CB0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall RingsListJsonDescriptor::GetNamedValueAt(
        RingsListJsonDescriptor *this,
        int a2,
        const WCHAR *a3,
        HSTRING *a4)
{
  __int64 v5; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v14[4]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 1);
  if ( !v5 || *(_DWORD *)this == -1 )
  {
    v9 = -2147023728;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      68LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\ringslistjsondescriptor.cpp",
      (const char *)0x80070490LL);
    return v9;
  }
  if ( a2 < 0 || a2 >= *(_DWORD *)this )
    return 87LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, (unsigned int)a2, &v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 78LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\ringslistjsondescriptor.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v11 = v13;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v14, a3);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v11 + 80LL))(v11, v14[0], a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 81LL;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v9;
}
