/*
 * XREFs of ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___::Run
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::OnGameModeEnableChangeTask(
        BroadcastDVRComponent *this,
        HWND hWnd,
        unsigned __int8 a3)
{
  int v3; // r12d
  struct IApplicationView *v6; // rbx
  struct BroadcastDVRActiveAppInfo *v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  const char *v10; // r9
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // r8
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  HANDLE v17; // [rsp+48h] [rbp-21h] BYREF
  HWND v18; // [rsp+50h] [rbp-19h] BYREF
  struct BroadcastDVRActiveAppInfo *v19; // [rsp+58h] [rbp-11h] BYREF
  std::_Ref_count_base *v20; // [rsp+60h] [rbp-9h]
  __int16 v21; // [rsp+68h] [rbp-1h] BYREF
  int v22; // [rsp+6Bh] [rbp+2h]
  int v23; // [rsp+70h] [rbp+7h]
  __int64 v24; // [rsp+78h] [rbp+Fh]
  __int64 v25; // [rsp+80h] [rbp+17h]
  HSTRING v26; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 dwProcessId; // [rsp+D0h] [rbp+67h] BYREF
  struct IApplicationView *v29; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = a3;
  v6 = (struct IApplicationView *)*((_QWORD *)this + 38);
  v29 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
    &v19,
    (_QWORD *)this + 39);
  v7 = v19;
  if ( v19 && *((_BYTE *)v19 + 16) && (*(HWND *)v19 == hWnd || *((HWND *)v19 + 1) == hWnd) )
  {
LABEL_10:
    *((_DWORD *)v7 + 6) = 2 * v3 + 1;
    if ( (_BYTE)v3 )
    {
      v21 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      LOBYTE(dwProcessId) = 0;
      v16 = 0LL;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (__int64)this,
        (_QWORD **)v6,
        (__int64)&v21,
        (char *)&dwProcessId,
        &v18,
        &v17,
        (void **)&v16);
      v9 = GameConfigInfo::CopyTo((GameConfigInfo *)&v21, (struct BroadcastDVRActiveAppInfo *)((char *)v7 + 16));
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2789LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v9);
      }
      BroadcastDVRComponent::EvaluateAppForGameMode(this, v6, (HWND *)v7);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v16);
      Windows::Internal::String::~String(&v26);
      goto LABEL_24;
    }
    LODWORD(dwProcessId) = 0;
    GetWindowThreadProcessId(hWnd, (LPDWORD)&dwProcessId);
    if ( !(_DWORD)dwProcessId )
    {
      goto LABEL_24;
    }
    v16 = 0LL;
    v17 = OpenProcess(0x1000u, 0, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
      (void **)&v16,
      &v17);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v17);
    v11 = v16;
    if ( !v16 )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xB02,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v10);
      goto LABEL_23;
    }
    v12 = RmGameModeDisableForRegisteredProcess(v16);
    v14 = retaddr;
    if ( v12 >= 0 )
    {
      v12 = RmGameModeUnregisterProcess(v11);
      v14 = retaddr;
      if ( v12 >= 0 )
      {
        *((_DWORD *)this + 114) = 0;
        std::vector<Windows::Internal::String>::clear((__int64)this + 352);
        goto LABEL_23;
      }
      v15 = 2808LL;
    }
    else
    {
      v15 = 2804LL;
    }
    wil::details::in1diag3::_Log_NtStatus(v14, (void *)v15, v13, (const char *)(unsigned int)v12);
LABEL_23:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v16);
    goto LABEL_24;
  }
  v8 = **((_QWORD **)this + 33);
  dwProcessId = v8;
  while ( v8 != *((_QWORD *)this + 33) )
  {
    std::shared_ptr<FlyoutView>::operator=(&v19, (_QWORD *)(v8 + 40));
    v7 = v19;
    if ( *(HWND *)v19 == hWnd )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v29, (_QWORD *)(v8 + 32));
      v6 = v29;
      goto LABEL_10;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&dwProcessId);
    v8 = dwProcessId;
  }
LABEL_24:
  if ( v20 )
  {
    std::_Ref_count_base::_Decref(v20);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v29);
}
