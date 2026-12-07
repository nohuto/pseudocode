/*
 * XREFs of _lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()
 * Callers:
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?IsValidState@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEBA_NAEBW4CloudPCState@3456@@Z
 *     std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 a4)
{
  volatile signed __int32 *v6; // rax
  __int16 v7; // cx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  bool IsValidState; // al
  int v11; // ecx
  __int64 v12; // r8
  int v13; // edx
  volatile signed __int32 *v15; // [rsp+28h] [rbp-28h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h]
  __int16 v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+42h] [rbp-Eh]
  __int16 v19; // [rsp+46h] [rbp-Ah]
  __int64 v20; // [rsp+68h] [rbp+18h] BYREF

  v20 = a2;
  LOBYTE(a4) = a2;
  std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
    *a3,
    a3[1],
    (__int64)(a3[1] - *a3) >> 5,
    a4);
  v6 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = -1;
  v17 = -1;
  v18 = 0;
  v19 = 0;
  v8 = a3[1];
  v9 = *a3;
  if ( v9 == v8 )
  {
    v12 = *((_QWORD *)&v16 + 1);
    v13 = v16;
  }
  else
  {
    do
    {
      winrt::hstring::operator=(&v15, (__int64 *)v9);
      *((_QWORD *)&v16 + 1) = *(_QWORD *)(v9 + 16);
      LODWORD(v20) = *(_DWORD *)(v9 + 8);
      IsValidState = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::IsValidState(
                       (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)(unsigned int)v20,
                       (const enum winrt::Windows::Internal::Shell::CloudPCState *)&v20);
      v13 = v16;
      if ( IsValidState )
      {
        v13 = v11;
      }
      LODWORD(v16) = v13;
      v9 += 32LL;
    }
    while ( v9 != v8 );
    v7 = v17;
    v6 = v15;
  }
  v15 = 0LL;
  *(_QWORD *)a2 = v6;
  *(_DWORD *)(a2 + 8) = v13;
  *(_QWORD *)(a2 + 16) = v12;
  *(_WORD *)(a2 + 24) = v7;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  return a2;
}
