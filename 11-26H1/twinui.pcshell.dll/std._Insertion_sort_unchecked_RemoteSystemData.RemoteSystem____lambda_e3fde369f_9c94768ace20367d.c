/*
 * XREFs of std::_Insertion_sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callers:
 *     std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

__int64 __fastcall std::_Insertion_sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx
  volatile signed __int32 *v5; // rax
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  __int16 v8; // r13
  int v9; // r12d
  __int64 v10; // rsi
  volatile signed __int32 **v11; // r14
  volatile signed __int32 *v12; // rdx
  __int64 j; // r14
  volatile signed __int32 *v14; // rdx
  volatile signed __int32 *v16; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+28h] [rbp-40h]
  unsigned __int64 v18; // [rsp+30h] [rbp-38h]
  __int16 v19; // [rsp+38h] [rbp-30h]
  volatile signed __int32 *v20; // [rsp+70h] [rbp+8h]

  if ( a1 != a2 )
  {
    for ( i = a1 + 32; i != a2; i += 32LL )
    {
      v5 = *(volatile signed __int32 **)i;
      v6 = i;
      *(_QWORD *)i = 0LL;
      v7 = *(_QWORD *)(i + 16);
      v8 = *(_WORD *)(i + 24);
      v9 = *(_DWORD *)(i + 8);
      v20 = v5;
      v16 = v5;
      v17 = v9;
      v18 = v7;
      v19 = v8;
      if ( v7 >= *(_QWORD *)(a1 + 16) )
      {
        for ( j = i; ; v6 = j )
        {
          j -= 32LL;
          if ( v7 >= *(_QWORD *)(j + 16) )
          {
            break;
          }
          if ( v6 != j )
          {
            v14 = *(volatile signed __int32 **)j;
            *(_QWORD *)j = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)v6, v14);
          }
          *(_DWORD *)(v6 + 8) = *(_DWORD *)(j + 8);
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(j + 16);
          *(_WORD *)(v6 + 24) = *(_WORD *)(j + 24);
        }
        if ( (volatile signed __int32 **)v6 != &v16 )
        {
          v16 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)v6, v20);
        }
        *(_DWORD *)(v6 + 8) = v9;
        *(_QWORD *)(v6 + 16) = v7;
        *(_WORD *)(v6 + 24) = v8;
      }
      else
      {
        if ( i != a1 )
        {
          v10 = i + 48;
          do
          {
            v10 -= 32LL;
            v11 = (volatile signed __int32 **)(v10 - 48);
            if ( v10 - 16 != v10 - 48 )
            {
              v12 = *v11;
              *v11 = 0LL;
              winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)(v10 - 16), v12);
            }
            *(_DWORD *)(v10 - 8) = *(_DWORD *)(v10 - 40);
            *(_QWORD *)v10 = *(_QWORD *)(v10 - 32);
            *(_WORD *)(v10 + 8) = *(_WORD *)(v10 - 24);
          }
          while ( v11 != (volatile signed __int32 **)a1 );
          v5 = v20;
        }
        if ( (volatile signed __int32 **)a1 != &v16 )
        {
          v16 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)a1, v5);
        }
        *(_DWORD *)(a1 + 8) = v9;
        *(_QWORD *)(a1 + 16) = v7;
        *(_WORD *)(a1 + 24) = v8;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
    }
  }
  return a2;
}
