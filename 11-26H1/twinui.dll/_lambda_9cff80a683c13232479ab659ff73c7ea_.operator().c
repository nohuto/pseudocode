/*
 * XREFs of _lambda_9cff80a683c13232479ab659ff73c7ea_::operator()
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_9cff80a683c13232479ab659ff73c7ea__&_
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  HSTRING Reserved1; // rsi
  HSTRING v12; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v13; // rdi
  int v14; // eax
  void *v16; // [rsp+50h] [rbp-59h] BYREF
  HSTRING v17; // [rsp+58h] [rbp-51h] BYREF
  HSTRING string; // [rsp+60h] [rbp-49h] BYREF
  _QWORD *v19; // [rsp+68h] [rbp-41h]
  const WCHAR *v20; // [rsp+70h] [rbp-39h] BYREF
  __int64 v21; // [rsp+78h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-29h] BYREF
  __int64 v23; // [rsp+98h] [rbp-11h]
  HSTRING_HEADER v24; // [rsp+A0h] [rbp-9h] BYREF

  v2 = *a2;
  v19 = a1;
  v5 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(v2 + 48);
  WindowsDeleteString(0LL);
  v17 = 0LL;
  v6 = v5(a2, &v17);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = MarkLeftToRightEmbedding(v17, &string);
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
      v21 = a1[1];
      v7 = *(_QWORD *)(*a1 + 120LL);
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
      v8 = v23;
      v9 = v17;
      v10 = string;
      v20 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 120LL))(*a1);
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v20)[1].Reserved.Reserved1;
      v12 = *(HSTRING *)(*v19 + 72LL);
      v13 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(*v19 + 112LL);
      v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 112LL))(*v19);
      v6 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
             v14,
             v13,
             v12,
             Reserved1,
             (__int64)v10,
             (__int64)v9,
             v8,
             v7,
             v21,
             &v16);
      if ( v6 >= 0 && v16 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v19 + 96LL) + 104LL))(*(_QWORD *)(*v19 + 96LL));
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v17);
  return (unsigned int)v6;
}
