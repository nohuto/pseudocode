/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@IV?$allocator@I@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ?UnregisterAllHostViews@HwndHostPositionObserver@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     ??$_Uninitialized_move@PEAUDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@V?$allocator@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@std@@@std@@YAPEAUDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@QEAU12345@0PEAU12345@AEAV?$allocator@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@AEAAXQEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@_K1@Z
 *     ?allocate@?$allocator@I@std@@QEAAPEAI_K@Z
 */

void __fastcall std::vector<unsigned int>::_Reallocate<0>(void **a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  void *v8; // rcx
  __int64 v9; // r9
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v5 = (char *)std::allocator<unsigned int>::allocate((__int64)a1, *a2);
  v6 = (__int64)a1[1];
  v7 = (__int64)v5;
  v8 = *a1;
  v10[2] = *a2;
  v10[0] = a1;
  std::_Uninitialized_move<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId *>(v8, v6, v5);
  v9 = *a2;
  v10[1] = 0LL;
  std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Change_array((__int64)a1, v7, v4, v9);
  std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Reallocation_guard::~_Reallocation_guard((__int64)v10);
}
