/*
 * XREFs of ?_ScheduleListenerNotification@CImmersiveMode@@AEAAXXZ
 * Callers:
 *     ?ValidateActivationAndBroadcastChanged@CImmersiveMode@@UEAAXW4ZBID@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GZBAND_NOTIFICATION_DATA@@QEAAPEAXI@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMode::_ScheduleListenerNotification(CImmersiveMode *this)
{
  ZBAND_NOTIFICATION_DATA *v2; // rdi
  ZBAND_NOTIFICATION_DATA *v3; // rsi
  _QWORD *v4; // rax
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned int Ptr; // ebp
  __int64 *v8; // rax
  __int64 *v9; // rbx
  ZBAND_NOTIFICATION_DATA *v10; // rcx
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = (ZBAND_NOTIFICATION_DATA *)*((_QWORD *)this + 42);
  v3 = v2;
  v4 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v3 = 0LL;
    v4[1] = v2;
    *v4 = &CRefCountedObject<CAutoMemPtr<ZBAND_NOTIFICATION_DATA>>::`vftable';
    *((_DWORD *)v4 + 4) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    *((_QWORD *)this + 42) = 0LL;
    v6 = v5;
    v11[0] = v5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v11);
    Ptr = (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[13].Ptr;
    v8 = (__int64 *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v8);
      v9[2] = 0LL;
      if ( v9 + 2 != v11 )
      {
        v9[2] = v5;
        v6 = 0LL;
      }
      *v9 = (__int64)&off_18074DF38;
    }
    else
    {
      v9 = 0LL;
    }
    SHTaskPoolQueueTask(3LL, 2LL, Ptr, 0LL, (__int64)v9, 0LL);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    v10 = (ZBAND_NOTIFICATION_DATA *)*((_QWORD *)this + 42);
    if ( v10 )
    {
      ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(v10);
    }
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v3 )
  {
    ZBAND_NOTIFICATION_DATA::`scalar deleting destructor'(v3);
  }
}
