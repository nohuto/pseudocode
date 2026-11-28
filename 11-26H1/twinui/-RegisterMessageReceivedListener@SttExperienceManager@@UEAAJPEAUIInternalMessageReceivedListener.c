/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z @ 0x180354330
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005026C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180092A40 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z @ 0x180351DF4 (--$_Destroy_range@V-$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV-$all.c)
 *     ??$_Emplace_reallocate@AEBV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@QEAV234@AEBV234@@Z @ 0x180351E2C (--$_Emplace_reallocate@AEBV-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsof.c)
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ @ 0x1803546F4 (-ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ.c)
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ @ 0x18035479C (-TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SttExperienceManager::RegisterMessageReceivedListener(
        _RTL_CRITICAL_SECTION *this,
        struct SttInternal::IInternalMessageReceivedListener *a2)
{
  struct SttInternal::IInternalMessageReceivedListener *v2; // rbx
  char v4; // r13
  StoredMessage *v5; // rsi
  __int64 *DebugInfo; // rdx
  const char *v7; // r9
  StoredMessage **p_OwningThread; // r14
  int v9; // eax
  unsigned int v10; // edi
  StoredMessage *v12; // rdi
  StoredMessage *LockSemaphore; // r15
  char *v14; // r14
  int v15; // eax
  unsigned int v16; // r13d
  StoredMessage *v17[2]; // [rsp+40h] [rbp-58h] BYREF
  StoredMessage *v18; // [rsp+50h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v20; // [rsp+A0h] [rbp+8h]
  struct SttInternal::IInternalMessageReceivedListener *v21; // [rsp+A8h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+B0h] [rbp+18h] BYREF

  v2 = a2;
  v21 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
  v4 = 0;
  *(_OWORD *)v17 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  wil::EnterCriticalSection(&v22, this + 5);
  DebugInfo = (__int64 *)this[4].DebugInfo;
  if ( DebugInfo == *(__int64 **)&this[4].LockCount )
  {
    try
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> const &>(
        &this[3].SpinCount,
        (__int64)DebugInfo,
        (__int64 *)&v21);
      v2 = v21;
    }
    catch ( ... )
    {
      v20 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x31F,
              (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
              v7);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
      if ( v21 )
        (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v21 + 16LL))(v21);
      return v20;
    }
  }
  else
  {
    *DebugInfo = (__int64)v2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(DebugInfo);
    this[4].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)this[4].DebugInfo + 8);
  }
  if ( (PRTL_CRITICAL_SECTION_DEBUG)((char *)this[4].DebugInfo - this[3].SpinCount) == (PRTL_CRITICAL_SECTION_DEBUG)8
    && (p_OwningThread = (StoredMessage **)&this[4].OwningThread,
        0xCCCCCCCCCCCCCCCDuLL * (((char *)this[4].LockSemaphore - (char *)this[4].OwningThread) >> 3)) )
  {
    v4 = 1;
    SttExperienceManager::ResetHideAndCloseTimers((SttExperienceManager *)&this[-4].SpinCount);
    v9 = SttExperienceManager::TriggerHideAndCloseTimers(&this[-4].SpinCount);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x328,
        (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
      if ( v2 )
        (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v2 + 16LL))(v2);
      return v10;
    }
    if ( v17 == p_OwningThread )
    {
      LockSemaphore = v17[1];
      v12 = v17[0];
    }
    else
    {
      v12 = *p_OwningThread;
      v17[0] = *p_OwningThread;
      *p_OwningThread = 0LL;
      LockSemaphore = (StoredMessage *)this[4].LockSemaphore;
      v17[1] = p_OwningThread[1];
      p_OwningThread[1] = 0LL;
      v5 = p_OwningThread[2];
      v18 = v5;
      p_OwningThread[2] = 0LL;
    }
  }
  else
  {
    v12 = v17[0];
    LockSemaphore = v17[1];
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
  if ( !v4 || v12 == LockSemaphore )
  {
LABEL_18:
    if ( v12 )
    {
      std::_Destroy_range<std::allocator<StoredMessage>>(v12, LockSemaphore);
      std::_Deallocate<16>(v12, (struct std::nothrow_t *)(8 * ((v5 - v12) >> 3)));
    }
    if ( v2 )
      (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v2 + 16LL))(v2);
    return 0LL;
  }
  else
  {
    v14 = (char *)v12 + 24;
    while ( 1 )
    {
      v15 = (*(__int64 (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v2 + 48LL))(
              v2,
              *((_QWORD *)v14 - 3),
              *((_QWORD *)v14 - 2),
              *((_QWORD *)v14 - 1),
              *(_QWORD *)v14,
              *((_DWORD *)v14 + 2));
      v16 = v15;
      if ( v15 < 0 )
        break;
      v14 += 40;
      if ( v14 - 24 == (char *)LockSemaphore )
        goto LABEL_18;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33B,
      (int)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    if ( v12 )
    {
      std::_Destroy_range<std::allocator<StoredMessage>>(v12, LockSemaphore);
      std::_Deallocate<16>(v12, (struct std::nothrow_t *)(8 * ((v5 - v12) >> 3)));
    }
    if ( v2 )
      (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v2 + 16LL))(v2);
    return v16;
  }
}
