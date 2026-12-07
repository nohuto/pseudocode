/*
 * XREFs of CIAMGlobals::QueueViewManagementTask__lambda_b503fe08d4c0fbc06a8f8acb1e7e9643__const_&_
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplication@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIAMGlobals::QueueViewManagementTask__lambda_b503fe08d4c0fbc06a8f8acb1e7e9643__const___(
        __int64 a1,
        _QWORD *a2)
{
  PSRWLOCK v3; // rdi
  PVOID Ptr; // rsi
  __int64 v5; // rbx
  __int64 v6; // rbp
  unsigned int v7; // r14d
  void *v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // ebp
  char v12; // [rsp+30h] [rbp-28h] BYREF
  char v13; // [rsp+38h] [rbp-20h] BYREF

  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
  if ( !Ptr )
  {
    return 2147943568LL;
  }
  (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(CApplicationManagerUtility::g_pIAMGlobals[14].Ptr);
  v5 = *a2;
  if ( *a2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*a2);
  }
  v6 = a2[1];
  v7 = (unsigned int)v3[15].Ptr;
  v8 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (__int64)v8;
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>((__int64)v8);
    *(_QWORD *)v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)(v9 + 16) = 0LL;
    if ( (char *)(v9 + 16) != &v12 )
    {
      *(_QWORD *)(v9 + 16) = Ptr;
      Ptr = 0LL;
    }
    *(_QWORD *)(v9 + 24) = 0LL;
    if ( (char *)(v9 + 24) != &v13 )
    {
      *(_QWORD *)(v9 + 24) = v5;
      v5 = 0LL;
    }
    *(_QWORD *)(v9 + 32) = v6;
    *(_QWORD *)v9 = &off_18074D790;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = SHTaskPoolQueueTask(3LL, 2LL, v7, 0LL, v9, 0LL);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  return v10;
}
