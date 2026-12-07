/*
 * XREFs of _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 * Callers:
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 *     _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion_0
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Assign_counted_range@PEBH@?$vector@HV?$allocator@H@std@@@std@@AEAAXPEBH_K@Z
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Copy_memmove@PEANPEAN@std@@YAPEANPEAN00@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion(__int64 a1, void **a2)
{
  __int64 size_of; // rax
  char *v5; // rbx
  unsigned __int64 v6; // rax
  const void *v7; // rcx
  void *v8; // rdx
  int i; // ebx
  _BYTE v11[152]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v12[104]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 Src; // [rsp+158h] [rbp+50h] BYREF
  char v14; // [rsp+160h] [rbp+58h] BYREF

  Src = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  size_of = std::_Get_size_of_n<4>(2uLL);
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *(_QWORD *)a1 = v5;
  *(_QWORD *)(a1 + 8) = v5;
  *(_QWORD *)(a1 + 16) = v5 + 8;
  std::_Copy_memmove<double *,double *>(&Src, (__int64)&v14, v5);
  *(_QWORD *)(a1 + 8) = v5 + 8;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v6 = std::_WChar_traits<wchar_t>::length((__int64)&pvData);
  std::wstring::_Construct<1,unsigned short const *>((char **)(a1 + 24), v7, v6);
  if ( (void **)(a1 + 24) != a2 )
  {
    v8 = a2;
    if ( (unsigned __int64)a2[3] > 7 )
    {
      v8 = *a2;
    }
    std::wstring::assign((void **)(a1 + 24), v8, (unsigned __int64)a2[2]);
  }
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    (__int64)v11,
    a2);
  std::basic_istream<unsigned short>::operator>>((__int64)v11, *(_QWORD *)a1);
  for ( i = 1; i < 2; ++i )
  {
    if ( !(unsigned __int16)std::basic_istream<unsigned short>::get((__int64)v11) )
    {
      Src = 0LL;
      std::vector<int>::_Assign_counted_range<int const *>((void **)a1, (char *)&Src, 2uLL);
      break;
    }
    std::basic_istream<unsigned short>::operator>>((__int64)v11, *(_QWORD *)a1 + 4LL * i);
  }
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v12);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((__int64)v12);
  return a1;
}
