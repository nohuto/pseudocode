/*
 * XREFs of _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64 *, HSTRING *); // rbx
  __int64 v7; // r13
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r15
  HSTRING v10; // r12
  __int64 Reserved1; // r14
  HSTRING v12; // rsi
  HSTRING v13; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v14; // rdi
  int v15; // eax
  int v17; // [rsp+50h] [rbp-59h] BYREF
  void *v18; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v19; // [rsp+60h] [rbp-49h] BYREF
  HSTRING string; // [rsp+68h] [rbp-41h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp-39h]
  const WCHAR *v22; // [rsp+78h] [rbp-31h] BYREF
  __int64 v23; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER v24; // [rsp+88h] [rbp-21h] BYREF
  HSTRING_HEADER v25; // [rsp+A8h] [rbp-1h] BYREF

  v2 = *a2;
  v21 = a1;
  v17 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v17);
  if ( v5 >= 0 && v17 == 1 )
  {
    v6 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48);
    WindowsDeleteString(0LL);
    v19 = 0LL;
    v5 = v6(a2, &v19);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v19, &string);
      if ( v5 >= 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        v23 = a1[1];
        v7 = *(_QWORD *)(*a1 + 120LL);
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)&off_18040AD20);
        v9 = v19;
        v10 = string;
        Reserved1 = (__int64)v8[1].Reserved.Reserved1;
        v22 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 120LL))(*a1);
        v12 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v22)[1].Reserved.Reserved1;
        v13 = *(HSTRING *)(*v21 + 72LL);
        v14 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(*v21 + 112LL);
        v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v21 + 112LL))(*v21);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v15,
               v14,
               v13,
               v12,
               (__int64)v10,
               (__int64)v9,
               Reserved1,
               v7,
               v23,
               &v18);
        if ( v5 >= 0 && v18 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v21 + 96LL) + 104LL))(*(_QWORD *)(*v21 + 96LL));
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v19);
  }
  return (unsigned int)v5;
}
