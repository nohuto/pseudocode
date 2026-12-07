/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@HV?$allocator@H@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??1_Reallocation_guard@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@AEAAXQEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@_K1@Z
 *     memmove_0
 */

void __fastcall std::vector<int>::_Reallocate<0>(const void **a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  __int64 size_of; // rax
  void *v6; // rbx
  size_t v7; // r8
  const void *v8; // rdx
  __int64 v9; // r9
  _QWORD v10[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  size_of = std::_Get_size_of_n<4>(*a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v7 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v10[2] = *a2;
  v8 = *a1;
  v10[0] = a1;
  memmove_0(v6, v8, v7);
  v9 = *a2;
  v10[1] = 0LL;
  std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Change_array(
    (__int64)a1,
    (__int64)v6,
    v4,
    v9);
  std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Reallocation_guard::~_Reallocation_guard((__int64)v10);
}
