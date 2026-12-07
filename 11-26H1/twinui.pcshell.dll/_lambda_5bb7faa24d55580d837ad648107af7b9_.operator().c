/*
 * XREFs of _lambda_5bb7faa24d55580d837ad648107af7b9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5bb7faa24d55580d837ad648107af7b9___::Run
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?BroadcastDVRComponent_SetMicrophoneCaptureState@GameDVRTraceProvider@@SAXPEAXEEPEBG@Z
 */

void __fastcall lambda_5bb7faa24d55580d837ad648107af7b9_::operator()(char *a1)
{
  void **v1; // rbp
  char v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  void **v7; // rsi
  char *v8; // rdi
  char v9; // al
  char *v10; // rbx
  int v11; // eax
  const unsigned __int16 *v12; // r9
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v14; // [rsp+28h] [rbp-20h]
  __int64 i; // [rsp+50h] [rbp+8h] BYREF

  v1 = (void **)(a1 + 8);
  v3 = 0;
  v4 = **(_QWORD **)(*(_QWORD *)a1 + 264LL);
  for ( i = v4; ; v4 = i )
  {
    if ( v4 == *(_QWORD *)(*(_QWORD *)a1 + 264LL) )
    {
      v8 = a1 + 17;
      v7 = v1;
      v10 = a1 + 16;
      goto LABEL_13;
    }
    std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
      &v13,
      (_QWORD *)(v4 + 40));
    v6 = v13;
    v7 = (void **)(a1 + 8);
    if ( *(_QWORD *)v13 == *((_QWORD *)a1 + 1) )
    {
      break;
    }
    if ( v14 )
    {
      std::_Ref_count_base::_Decref(v14);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
      &i,
      v5);
  }
  v8 = a1 + 17;
  v3 = 1;
  v9 = a1[17];
  v10 = a1 + 16;
  if ( *v10 )
  {
    *(_DWORD *)(v13 + 56) &= ~0x20u;
    v11 = v9 != 0 ? 0x20 : 0;
  }
  else
  {
    *(_DWORD *)(v13 + 56) &= ~8u;
    v11 = v9 != 0 ? 8 : 0;
  }
  *(_DWORD *)(v6 + 56) |= v11;
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
LABEL_13:
  v12 = L"hWnd found";
  if ( !v3 )
  {
    v12 = L"hWnd not found";
  }
  GameDVRTraceProvider::BroadcastDVRComponent_SetMicrophoneCaptureState(*v7, *v10, *v8, v12);
}
