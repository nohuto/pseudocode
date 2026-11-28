/*
 * XREFs of ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x180308B9C
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803074C0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800161C0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006ABF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x180305138 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a9157f888c62e.c)
 *     _lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_ @ 0x1803055E8 (_lambda_a9157f888c62e5d9993322ebdc96129a_--__lambda_a9157f888c62e5d9993322ebdc96129a_.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x180308900 (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 *     WPP_SF_s @ 0x1803098FC (WPP_SF_s_ea_1803098FC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FlowUIBase::_ActivateRunningShare(FlowUIBase *this, const struct RUNNING_SHARE_INFO *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, const struct RUNNING_SHARE_INFO *, __int64 *); // rbx
  int v8; // esi
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, IUnknown **); // rdi
  volatile signed __int32 **v11; // rax
  __int64 v12; // rbx
  volatile signed __int32 *v13; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v15[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+80h] [rbp+38h] BYREF
  IUnknown *pUnk; // [rsp+88h] [rbp+40h] BYREF
  volatile signed __int32 *v18; // [rsp+90h] [rbp+48h] BYREF
  volatile signed __int32 *v19; // [rsp+98h] [rbp+50h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = RsiRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, v5, v4);
  }
  v16 = 0LL;
  v6 = *((_QWORD *)this + 28);
  v7 = *(__int64 (__fastcall **)(__int64, const struct RUNNING_SHARE_INFO *, __int64 *))(*(_QWORD *)v6 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v8 = v7(v6, a2, &v16);
  if ( v8 < 0 )
    goto LABEL_19;
  if ( *((_DWORD *)a2 + 4) == 2 )
  {
    pUnk = 0LL;
    v9 = v16;
    v10 = *(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v16 + 176LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
    if ( v10(v9, &pUnk) >= 0 )
      v8 = CoAllowSetForegroundWindow(pUnk, 0LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
    if ( v8 < 0 )
      goto LABEL_19;
  }
  pUnk = 0LL;
  v8 = CMarshaledInterface::Marshal(
         (__int64 *)&pUnk,
         &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         *((struct IUnknown **)this + 29),
         1);
  if ( v8 >= 0 )
  {
    v15[0] = (__int64)pUnk;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
    v15[1] = v16;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v11 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9157f888c62e5d9993322ebdc96129a_____lambda_a9157f888c62e5d9993322ebdc96129a___(
            &v18,
            (volatile signed __int32 *)v15);
    v12 = (__int64)*v11;
    v19 = *v11;
    *v11 = 0LL;
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v13);
    }
    CurrentThreadId = GetCurrentThreadId();
    v8 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v12, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_(v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  if ( v8 < 0 )
  {
LABEL_19:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xDu,
        (__int64)&WPP_12322ab774f73d0db76a30000e031099_Traceguids,
        v8);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
}
