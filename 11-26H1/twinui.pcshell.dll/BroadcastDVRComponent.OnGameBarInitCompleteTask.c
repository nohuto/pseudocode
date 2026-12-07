/*
 * XREFs of ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___::Run
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z
 */

void __fastcall BroadcastDVRComponent::OnGameBarInitCompleteTask(BroadcastDVRComponent *this, HWND a2, int a3)
{
  int v6; // r8d
  HWND *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  HWND *v10; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-10h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
    &v10,
    (_QWORD *)this + 39);
  GameDVRTraceProvider::BroadcastDVRComponent_OnGameBarInitCompleteTask(a2, v6);
  v7 = v10;
  if ( v10 )
  {
    if ( *v10 == a2 )
    {
      if ( a3 )
      {
LABEL_4:
        *((_DWORD *)v7 + 15) = a3;
      }
    }
    else
    {
      v8 = **((_QWORD **)this + 33);
      v12 = v8;
      while ( v8 != *((_QWORD *)this + 33) )
      {
        std::shared_ptr<FlyoutView>::operator=(&v10, (_QWORD *)(v8 + 40));
        v7 = v10;
        if ( *v10 == a2 )
        {
          goto LABEL_4;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
          &v12,
          v9);
        v8 = v12;
      }
    }
  }
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
}
