/*
 * XREFs of ?RegisterMessageReceivedListener@SttExperienceManager@@UEAAJPEAUIInternalMessageReceivedListener@SttInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@QEAV234@AEBV234@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?ResetHideAndCloseTimers@SttExperienceManager@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TriggerHideAndCloseTimers@SttExperienceManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SttExperienceManager::RegisterMessageReceivedListener(
        SttExperienceManager *this,
        struct SttInternal::IInternalMessageReceivedListener *a2)
{
  struct SttInternal::IInternalMessageReceivedListener *v2; // rbx
  char v4; // r13
  StoredMessage *v5; // rsi
  __int64 *v6; // rdx
  const char *v7; // r9
  StoredMessage **v8; // r14
  int v9; // eax
  unsigned int v10; // edi
  StoredMessage *v12; // rdi
  StoredMessage *v13; // r15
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
  wil::EnterCriticalSection(&v22, (_RTL_CRITICAL_SECTION *)this + 5);
  v6 = (__int64 *)*((_QWORD *)this + 20);
  if ( v6 == *((__int64 **)this + 21) )
  {
    try
    {
      std::vector<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> const &>(
        (__int64 **)this + 19,
        v6,
        (__int64 *)&v21);
      v2 = v21;
    }
    catch ( ... )
    {
      v20 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x31F,
              (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
              v7);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
      if ( v21 )
      {
        (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      return v20;
    }
  }
  else
  {
    *v6 = (__int64)v2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
    *((_QWORD *)this + 20) += 8LL;
  }
  if ( *((_QWORD *)this + 20) - *((_QWORD *)this + 19) == 8LL
    && (v8 = (StoredMessage **)((char *)this + 176),
        0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 23) - *((_QWORD *)this + 22)) >> 3)) )
  {
    v4 = 1;
    SttExperienceManager::ResetHideAndCloseTimers((_TP_TIMER **)this - 16);
    v9 = SttExperienceManager::TriggerHideAndCloseTimers((_TP_TIMER **)this - 16);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        808LL,
        (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
      if ( v2 )
      {
        (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v2 + 16LL))(v2);
      }
      return v10;
    }
    if ( v17 == v8 )
    {
      v13 = v17[1];
      v12 = v17[0];
    }
    else
    {
      v12 = *v8;
      v17[0] = *v8;
      *v8 = 0LL;
      v13 = (StoredMessage *)*((_QWORD *)this + 23);
      v17[1] = v8[1];
      v8[1] = 0LL;
      v5 = v8[2];
      v18 = v5;
      v8[2] = 0LL;
    }
  }
  else
  {
    v12 = v17[0];
    v13 = v17[1];
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
  if ( !v4 || v12 == v13 )
  {
LABEL_18:
    if ( v12 )
    {
      std::_Destroy_range<std::allocator<StoredMessage>>((HSTRING *)v12, v13);
      std::_Deallocate<16>(v12, (struct std::nothrow_t *)(8 * ((v5 - v12) >> 3)));
    }
    if ( v2 )
    {
      (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v2 + 16LL))(v2);
    }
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
      {
        break;
      }
      v14 += 40;
      if ( v14 - 24 == (char *)v13 )
      {
        goto LABEL_18;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      827LL,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
    if ( v12 )
    {
      std::_Destroy_range<std::allocator<StoredMessage>>((HSTRING *)v12, v13);
      std::_Deallocate<16>(v12, (struct std::nothrow_t *)(8 * ((v5 - v12) >> 3)));
    }
    if ( v2 )
    {
      (*(void (__fastcall **)(struct SttInternal::IInternalMessageReceivedListener *))(*(_QWORD *)v2 + 16LL))(v2);
    }
    return v16;
  }
}
