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
__int64 __fastcall lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  volatile signed __int32 *v5; // rax
  __int16 v6; // cx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  bool IsValidState; // al
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edx
  volatile signed __int32 *v14; // [rsp+28h] [rbp-28h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h]
  __int16 v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+42h] [rbp-Eh]
  __int16 v18; // [rsp+46h] [rbp-Ah]
  __int64 v19; // [rsp+68h] [rbp+18h] BYREF

  v19 = a2;
  std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
    *a3,
    a3[1],
    (__int64)(a3[1] - *a3) >> 5,
    a2);
  v5 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v6 = -1;
  v16 = -1;
  v17 = 0;
  v18 = 0;
  v7 = a3[1];
  v8 = *a3;
  if ( v8 == v7 )
  {
    v11 = *((_QWORD *)&v15 + 1);
    v12 = v15;
  }
  else
  {
    do
    {
      winrt::hstring::operator=(&v14, (__int64 *)v8);
      *((_QWORD *)&v15 + 1) = *(_QWORD *)(v8 + 16);
      LODWORD(v19) = *(_DWORD *)(v8 + 8);
      IsValidState = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::IsValidState(
                       (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)(unsigned int)v19,
                       (const enum winrt::Windows::Internal::Shell::CloudPCState *)&v19);
      v12 = v15;
      if ( IsValidState )
      {
        v12 = v10;
      }
      LODWORD(v15) = v12;
      v8 += 32LL;
    }
    while ( v8 != v7 );
    v6 = v16;
    v5 = v14;
  }
  v14 = 0LL;
  *(_QWORD *)a2 = v5;
  *(_DWORD *)(a2 + 8) = v12;
  *(_QWORD *)(a2 + 16) = v11;
  *(_WORD *)(a2 + 24) = v6;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  return a2;
}
