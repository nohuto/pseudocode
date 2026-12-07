/*
 * XREFs of ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___::Run
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall BroadcastDVRComponent::RefreshGameListsTask(BroadcastDVRComponent *this, unsigned __int8 a2)
{
  _QWORD **v3; // rbx
  __int64 v4; // rcx
  unsigned __int8 v5; // dl
  __int64 v6; // rsi
  __int64 v7; // rdx
  _QWORD *v8; // rax
  int v9; // edi
  HWND v10; // rbx
  int v11; // r9d
  char v12; // r8
  _QWORD **v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF
  std::_Ref_count_base *v15; // [rsp+50h] [rbp-18h]
  void *Src; // [rsp+A0h] [rbp+38h] BYREF
  unsigned __int8 v17; // [rsp+A8h] [rbp+40h] BYREF
  HWND v18; // [rsp+B0h] [rbp+48h] BYREF
  void *v19; // [rsp+B8h] [rbp+50h] BYREF

  v17 = a2;
  v3 = (_QWORD **)*((_QWORD *)this + 38);
  v13 = v3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
    &v14,
    (_QWORD *)this + 39);
  v5 = 0;
  v6 = v14;
  if ( v14 )
  {
    v5 = *(_BYTE *)(v14 + 16);
  }
  GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(v4, v5);
  v8 = (_QWORD *)**((_QWORD **)this + 33);
  Src = v8;
  while ( v8 != *((_QWORD **)this + 33) )
  {
    *(_DWORD *)(v8[5] + 56LL) |= 1u;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
      &Src,
      v7);
    v8 = Src;
  }
  if ( v3 )
  {
    v17 = 0;
    v18 = 0LL;
    v19 = 0LL;
    v9 = *(unsigned __int8 *)(v6 + 16);
    Src = 0LL;
    BroadcastDVRComponent::EvaluateIfViewIsGame((__int64)this, v3, v6 + 16, (char *)&v17, &v18, &v19, &Src);
    *(_DWORD *)(v6 + 56) ^= (*(_DWORD *)(v6 + 56) ^ (4 * v17)) & 4;
    if ( (*(_BYTE *)(v6 + 16) == 0) == v9 )
    {
      v10 = v18;
      *(_QWORD *)v6 = v18;
      *(_QWORD *)(v6 + 8) = v19;
      *(_DWORD *)(v6 + 56) &= ~1u;
      if ( Src )
      {
        std::wstring::operator=((void **)(v6 + 72), Src);
      }
      if ( *(_BYTE *)(v6 + 16) )
      {
        v11 = 5;
        v12 = 1;
      }
      else
      {
        v11 = 0;
        v12 = 0;
      }
      BroadcastDVRComponent::OnAddRemoveGameTask((__int64)this, v10, v12, v11, 0);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Src);
  }
  if ( v15 )
  {
    std::_Ref_count_base::_Decref(v15);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
}
