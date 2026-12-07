/*
 * XREFs of ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??1_Reallocation_guard@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@AEAAXQEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     memmove_0
 */

char *__fastcall std::vector<int>::_Emplace_reallocate<int>(const void **a1, _BYTE *a2, int *a3)
{
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 size_of; // rax
  char *v11; // rax
  int v12; // ecx
  __int64 v13; // rdi
  char *v14; // r14
  _BYTE *v15; // r8
  void *v16; // rcx
  _BYTE *v17; // rdx
  size_t v18; // r8
  _QWORD v20[3]; // [rsp+20h] [rbp-68h] BYREF
  _DWORD *v21; // [rsp+38h] [rbp-50h]
  _DWORD *v22; // [rsp+40h] [rbp-48h]

  v5 = (a2 - (_BYTE *)*a1) >> 2;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v8 = v6 + 1;
  v9 = std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Calculate_growth(
         a1,
         v6 + 1);
  size_of = std::_Get_size_of_n<4>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v13 = (__int64)v11;
  v20[0] = a1;
  v20[2] = v9;
  v14 = &v11[4 * v5];
  *(_DWORD *)v14 = v12;
  v15 = a1[1];
  v16 = v11;
  v17 = *a1;
  v22 = v14 + 4;
  v21 = v14;
  if ( a2 == v15 )
  {
    v18 = v15 - v17;
  }
  else
  {
    memmove_0(v11, v17, a2 - (_BYTE *)*a1);
    v17 = a2;
    v18 = (_BYTE *)a1[1] - a2;
    v21 = (_DWORD *)v13;
    v16 = v14 + 4;
  }
  memmove_0(v16, v17, v18);
  v20[1] = 0LL;
  std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Change_array((__int64)a1, v13, v8, v9);
  std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v14;
}
