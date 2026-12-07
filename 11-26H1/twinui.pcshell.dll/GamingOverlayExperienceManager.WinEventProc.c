/*
 * XREFs of ?WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     ?StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ??$_Find_last@_K@?$_Hash@V?$_Umap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEB_K_K@Z
 *     ??$InvokeDelegates@V_lambda_06958e91366e7e07f3b4ee9ae841a90f_@@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_06958e91366e7e07f3b4ee9ae841a90f_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::WinEventProc(
        GamingOverlayExperienceManager *this,
        HWINEVENTHOOK a2,
        int a3,
        HWND a4)
{
  const char *v6; // r9
  const char *v7; // r9
  char v8; // bl
  char v9; // di
  __int64 appended; // rax
  char v11; // al
  int v12; // edi
  volatile signed __int32 *v13; // rbx
  int v14; // eax
  unsigned __int8 v15[8]; // [rsp+20h] [rbp-98h] BYREF
  _RTL_CRITICAL_SECTION *v16[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 *v17; // [rsp+40h] [rbp-78h] BYREF
  __int64 v18; // [rsp+48h] [rbp-70h]
  tagRECT Rect; // [rsp+50h] [rbp-68h] BYREF
  WINDOWPLACEMENT v20; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a3 != 32779 )
  {
LABEL_14:
    *(_QWORD *)&Rect.left = a4;
    v17 = (__int64 *)this;
    v12 = 0;
    v16[0] = 0LL;
    *(_QWORD *)v15 = 0LL;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)v15, (RTL_SRWLOCK *)this + 81);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (volatile signed __int32 **)v16,
      (volatile signed __int32 **)this + 80);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)v15);
    v13 = (volatile signed __int32 *)v16[0];
    if ( v16[0] )
    {
      v16[0] = (_RTL_CRITICAL_SECTION *)&v17;
      v16[1] = (_RTL_CRITICAL_SECTION *)&Rect;
      v12 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_06958e91366e7e07f3b4ee9ae841a90f_,Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>(
              (__int64)v16,
              (__int64)v13,
              (RTL_SRWLOCK *)this + 80);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v13);
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        681LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v12);
    }
    v16[0] = 0LL;
    wil::EnterCriticalSection(v16, (_RTL_CRITICAL_SECTION *)((char *)this + 768));
    if ( !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((RTL_SRWLOCK *)this + 80)
      && *((_QWORD *)this + 83) )
    {
      v14 = GamingOverlayExperienceManager::StopWorkerWindowMessageThread(this, 0);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          691LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)(unsigned int)v14);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v16);
    return;
  }
  memset(&v20, 0, sizeof(v20));
  v20.length = 44;
  if ( !GetWindowPlacement(a4, &v20) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x290,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      v6);
  }
  Rect = 0LL;
  if ( !GetWindowRect(a4, &Rect) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x293,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      v7);
  }
  if ( *(_QWORD *)&v20.rcNormalPosition.left == *(_QWORD *)&Rect.left
    && v20.rcNormalPosition.right == Rect.right
    && v20.rcNormalPosition.bottom == Rect.bottom )
  {
    v8 = 1;
    v9 = 1;
  }
  else
  {
    v9 = 0;
    v8 = 1;
  }
  *(_QWORD *)v15 = a4;
  appended = std::_Fnv1a_append_bytes((__int64)retaddr, v15, 8uLL);
  std::_Hash<std::_Umap_traits<unsigned __int64,std::wstring,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Find_last<unsigned __int64>(
    (_QWORD *)this + 88,
    &v17,
    v15,
    appended);
  if ( v18 )
  {
    v11 = *(_BYTE *)(v18 + 48);
    *(_BYTE *)(v18 + 48) = v9;
    if ( v9 && v9 == v11 )
    {
      v8 = 0;
    }
    if ( v8 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    try
    {
      std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
    }
    catch ( ... )
    {
    }
  }
}
