/*
 * XREFs of _lambda_9cff80a683c13232479ab659ff73c7ea_::operator() @ 0x1801B4DFC
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_9cff80a683c13232479ab659ff73c7ea__&_ @ 0x1801B2C78 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801B2C78.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801A7AD0 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801AD42C (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_9cff80a683c13232479ab659ff73c7ea_::operator()(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, HSTRING *); // rbx
  int v6; // ebx
  __int64 v7; // r13
  __int64 v8; // r14
  HSTRING v9; // r15
  HSTRING v10; // r12
  unsigned int v11; // r8d
  HSTRING Reserved1; // rsi
  HSTRING v13; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // rdi
  int v15; // eax
  void *v17; // [rsp+50h] [rbp-59h] BYREF
  HSTRING v18; // [rsp+58h] [rbp-51h] BYREF
  HSTRING string; // [rsp+60h] [rbp-49h] BYREF
  _QWORD *v20; // [rsp+68h] [rbp-41h]
  const WCHAR *v21; // [rsp+70h] [rbp-39h] BYREF
  __int64 v22; // [rsp+78h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-29h] BYREF
  __int64 v24; // [rsp+98h] [rbp-11h]
  HSTRING_HEADER v25; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v20 = a1;
  v5 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(v2 + 48);
  WindowsDeleteString(0LL);
  v18 = 0LL;
  v6 = v5(a2, &v18);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = MarkLeftToRightEmbedding(v18, &string);
    if ( v6 >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      v22 = a1[1];
      v7 = *(_QWORD *)(*a1 + 120LL);
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
      v8 = v24;
      v9 = v18;
      v10 = string;
      v21 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 120LL))(*a1);
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v21, v11)[1].Reserved.Reserved1;
      v13 = *(HSTRING *)(*v20 + 72LL);
      v14 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(*v20 + 112LL);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v20 + 112LL))(*v20);
      v6 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v15,
             v14,
             v13,
             Reserved1,
             (__int64)v10,
             (__int64)v9,
             v8,
             v7,
             v22,
             &v17);
      if ( v6 >= 0 && v17 )
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v20 + 96LL) + 104LL))(*(_QWORD *)(*v20 + 96LL));
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v18);
  return (unsigned int)v6;
}
