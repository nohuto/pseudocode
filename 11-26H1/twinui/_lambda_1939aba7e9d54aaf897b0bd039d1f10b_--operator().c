/*
 * XREFs of _lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator() @ 0x1801B4958
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_1939aba7e9d54aaf897b0bd039d1f10b__&_ @ 0x1801B2D18 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801B2D18.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801A7AD0 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801AD42C (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_1939aba7e9d54aaf897b0bd039d1f10b_::operator()(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64 *, HSTRING *); // rbx
  __int64 v7; // r13
  unsigned int v8; // r8d
  HSTRING_HEADER *v9; // rax
  HSTRING v10; // r15
  HSTRING v11; // r12
  __int64 Reserved1; // r14
  unsigned int v13; // r8d
  HSTRING v14; // rsi
  HSTRING v15; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v16; // rdi
  int v17; // eax
  int v19; // [rsp+50h] [rbp-59h] BYREF
  void *v20; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v21; // [rsp+60h] [rbp-49h] BYREF
  HSTRING string; // [rsp+68h] [rbp-41h] BYREF
  _QWORD *v23; // [rsp+70h] [rbp-39h]
  const WCHAR *v24; // [rsp+78h] [rbp-31h] BYREF
  __int64 v25; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER v26; // [rsp+88h] [rbp-21h] BYREF
  HSTRING_HEADER v27; // [rsp+A8h] [rbp-1h] BYREF

  v2 = *a2;
  v23 = a1;
  v19 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 64))(a2, &v19);
  if ( v5 >= 0 && v19 == 1 )
  {
    v6 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48);
    WindowsDeleteString(0LL);
    v21 = 0LL;
    v5 = v6(a2, &v21);
    if ( v5 >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v5 = MarkLeftToRightEmbedding(v21, &string);
      if ( v5 >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
        v25 = a1[1];
        v7 = *(_QWORD *)(*a1 + 120LL);
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)&off_18040AD20, v8);
        v10 = v21;
        v11 = string;
        Reserved1 = (__int64)v9[1].Reserved.Reserved1;
        v24 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 120LL))(*a1);
        v14 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v24, v13)[1].Reserved.Reserved1;
        v15 = *(HSTRING *)(*v23 + 72LL);
        v16 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(*v23 + 112LL);
        v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v23 + 112LL))(*v23);
        v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
               v17,
               v16,
               v15,
               v14,
               (__int64)v11,
               (__int64)v10,
               Reserved1,
               v7,
               v25,
               &v20);
        if ( v5 >= 0 && v20 )
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v23 + 96LL) + 104LL))(*(_QWORD *)(*v23 + 96LL));
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v21);
  }
  return (unsigned int)v5;
}
