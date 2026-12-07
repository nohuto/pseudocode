/*
 * XREFs of ?ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AEAAXKE@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b0ee7c27c3136ae97d3cffced6ec7e1___::Run
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall BroadcastDVRComponent::ProcessUpdateCapturingEnabledForProcess(
        BroadcastDVRComponent *this,
        int a2,
        char a3)
{
  __int64 v6; // rdx
  HWND *v7; // rbx
  __int64 v8; // rdx
  HWND *v9; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-20h]
  DWORD dwProcessId; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v6 = **((_QWORD **)this + 33);
  v12 = v6;
  while ( v6 != *((_QWORD *)this + 33) )
  {
    std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
      &v9,
      (_QWORD *)(v6 + 40));
    v7 = v9;
    dwProcessId = 0;
    GetWindowThreadProcessId(*v9, &dwProcessId);
    if ( a2 == dwProcessId )
    {
      *((_DWORD *)v7 + 14) &= ~0x80u;
      *((_DWORD *)v7 + 14) |= a3 != 0 ? 0x80 : 0;
    }
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
      &v12,
      v8);
    v6 = v12;
  }
}
