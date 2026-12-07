/*
 * XREFs of ?PushDesiredNavigationLevelToDerivedClass@UwpWindowWrapperBase@@AEAAXXZ
 * Callers:
 *     ?put_VisibilityRevoked@UwpWindowWrapperBase@@UEAAJE@Z
 *     ?SetNavigationLevelOverride@UwpWindowWrapperBase@@UEAA_NW4NavigationLevelOverride@@@Z
 *     ?SetRegistration@UwpWindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     _lambda_fe0fa93ea00b211fee91aac62f93999b_::operator()
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ReconcileSessionIdleTaskCompletion@UwpWindowWrapperBase@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_::_lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_
 */

// Hidden C++ exception states: #wind=1
void __fastcall UwpWindowWrapperBase::PushDesiredNavigationLevelToDerivedClass(UwpWindowWrapperBase *this)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rsi
  unsigned int v6; // ebp
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11[6]; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  UwpWindowWrapperBase *v14; // [rsp+80h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  v2 = *((int *)this + 74);
  v3 = *((_DWORD *)this + 116);
  v4 = *((_DWORD *)this + 45);
  if ( (v4 & 0x10) != 0 && (v4 & 0x20) == 0 )
  {
    v3 = v3 != 0;
  }
  if ( v3 != (*(unsigned int (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 144LL))(this) )
  {
    (*(void (__fastcall **)(UwpWindowWrapperBase *, _QWORD))(*(_QWORD *)this + 176LL))(this, v3);
    if ( v2 )
    {
      v12 = 2;
      v13 = v2;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
      if ( (*((_BYTE *)this + 356) & 1) == 0 )
      {
        v14 = this;
        (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 8LL))(this);
        v5 = lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_::_lambda_b6e4afa68249b0204a2fcfbf47c2ea5d_(
               (__int64)v10,
               (__int64)this,
               (__int64 *)&v14,
               &v13,
               &v12);
        v6 = *((_DWORD *)this + 136);
        v7 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = (__int64)v7;
        if ( v7 )
        {
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v7);
          *(_QWORD *)(v8 + 16) = *(_QWORD *)v5;
          v9 = *(_QWORD *)(v5 + 8);
          *(_QWORD *)(v5 + 8) = 0LL;
          *(_QWORD *)(v8 + 24) = v9;
          *(_QWORD *)(v8 + 32) = *(_QWORD *)(v5 + 16);
          *(_DWORD *)(v8 + 40) = *(_DWORD *)(v5 + 24);
          *(_QWORD *)v8 = &off_18074DF88;
        }
        else
        {
          v8 = 0LL;
        }
        SHTaskPoolQueueTask(3LL, 2LL, v6, 0LL, v8, 0LL);
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v11);
        (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 16LL))(this);
      }
    }
  }
  UwpWindowWrapperBase::ReconcileSessionIdleTaskCompletion(this);
}
