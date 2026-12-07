/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetAnimationDuration@@YAJHHPEAK@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?s_CreateAndShowTransparentOverlay@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  int v4; // edi
  int v5; // edx
  unsigned int v6; // ecx
  int AnimationDuration; // eax
  unsigned int v8; // esi
  volatile signed __int32 *v9; // rbx
  DWORD CurrentThreadId; // r14d
  volatile signed __int32 **v11; // rax
  __int64 v12; // rdi
  volatile signed __int32 *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-18h] BYREF
  struct IDataTransferBroker *v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 v18; // [rsp+48h] [rbp-8h] BYREF
  volatile signed __int32 *v19; // [rsp+80h] [rbp+30h] BYREF
  __int64 v20; // [rsp+90h] [rbp+40h] BYREF
  struct IDataTransferBroker *v21; // [rsp+98h] [rbp+48h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  v4 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
         (__int64 *)this + 21,
         (__int64)&GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &v20);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 288LL))(v20);
    if ( v4 >= 0 )
    {
      s_CreateAndShowTransparentOverlay();
      LODWORD(v19) = 0;
      AnimationDuration = GetAnimationDuration(v6, v5, (unsigned int *)&v19);
      v8 = (unsigned int)v19;
      if ( AnimationDuration < 0 )
      {
        v8 = 550;
      }
      v9 = (volatile signed __int32 *)((char *)this - 64);
      v19 = v9;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
      v21 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
      v16 = v9;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
      v17 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
      v18 = v20;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      CurrentThreadId = GetCurrentThreadId();
      v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___(
              &v19,
              (volatile signed __int32 *)&v16);
      v12 = (__int64)*v11;
      *v11 = 0LL;
      v13 = v19;
      v15 = v12;
      if ( v19 )
      {
        v19 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v13);
      }
      v4 = SHTaskPoolQueueTask(1LL, 4LL, CurrentThreadId, v8, v12, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_((__int64 *)&v16);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      if ( v9 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
  return (unsigned int)v4;
}
