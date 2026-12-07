/*
 * XREFs of ?GetKeyPathForSystem@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@6@AEB_N@Z
 * Callers:
 *     ?SaveIdToStorage@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEB_KAEBUhstring@6@AEB_N@Z
 *     ?TryOpenProcessIdKey@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBUhstring@6@I@Z
 *     ?TryOpenTrackedIdsKey@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBUhstring@6@AEB_N@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Take_contents@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXAEAV12@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetKeyPathForSystem(
        __int64 a1,
        __int64 a2,
        winrt::hstring *a3,
        _BYTE *a4)
{
  __int64 **v6; // rdx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  __int64 v11; // r14
  void **v12; // r13
  __int64 v13; // r12
  __int128 *v14; // r15
  __int64 size_of; // rax
  const unsigned __int16 *v17; // [rsp+20h] [rbp-49h]
  void *Src[2]; // [rsp+28h] [rbp-41h] BYREF
  __int128 v19; // [rsp+38h] [rbp-31h]
  __int128 v20; // [rsp+48h] [rbp-21h] BYREF
  __int128 v21; // [rsp+58h] [rbp-11h]
  _BYTE v22[32]; // [rsp+68h] [rbp-1h] BYREF

  v6 = (__int64 **)(a1 + (*a4 != 0 ? 232LL : 200LL));
  *(_OWORD *)Src = 0LL;
  v19 = 0LL;
  v7 = (unsigned __int64)v6[2];
  v8 = 7LL;
  if ( (unsigned __int64)v6[3] > 7 )
  {
    v6 = (__int64 **)*v6;
  }
  std::wstring::_Construct<2,unsigned short const *>(Src, v6, v7);
  if ( *(_QWORD *)a3 )
  {
    v17 = winrt::hstring::c_str(a3);
    v9 = std::_WChar_traits<wchar_t>::length((__int64)L"\\");
    v10 = v9;
    v11 = v19;
    if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v19 < v9 )
    {
      std::_Xlen_string();
    }
    v12 = Src;
    if ( *((_QWORD *)&v19 + 1) > 7uLL )
    {
      v12 = (void **)Src[0];
    }
    v20 = 0LL;
    v21 = 0LL;
    v13 = v19 + v9;
    v14 = &v20;
    if ( (unsigned __int64)v19 + v9 > 7 )
    {
      v8 = std::wstring::_Calculate_growth(v19 + v9, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
      size_of = std::_Get_size_of_n<2>(v8 + 1);
      v14 = (__int128 *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      *(_QWORD *)&v20 = v14;
    }
    *(_QWORD *)&v21 = v13;
    *((_QWORD *)&v21 + 1) = v8;
    memcpy_0(v14, v12, 2 * v11);
    memcpy_0((char *)v14 + 2 * v11, L"\\", 2 * v10);
    *((_WORD *)v14 + v13) = 0;
    std::operator+<unsigned short>((__int64)v22, (__int64)&v20, (__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)&v20);
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    std::wstring::_Take_contents((_OWORD *)a2, (__int64)v22);
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
  else
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    std::wstring::_Take_contents((_OWORD *)a2, (__int64)Src);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
