/*
 * XREFs of ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1803B9ACC
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1803B9EE0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___ @ 0x1803B8D64 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1803B8D64.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DeviceHierarchy::_InitTapToSend(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  volatile int *v10[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectCharm_ProximitySendSupportCheck_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( *((int *)this + 64) < 0 )
    goto LABEL_8;
  v10[0] = *((volatile int **)this + 56);
  v4 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__noexcept_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___1___lambda_b0b00bc5e89a884dcd0ae52fe8f23c0b___(
         &v9,
         v10);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
      v7,
      v5);
  }
  if ( !v6
    || (v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 176LL))(*((_QWORD *)this + 27), v6),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
        v8 < 0) )
  {
LABEL_8:
    *((_WORD *)this + 220) = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_ProximitySendSupportCheck_Stop,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v10);
  }
}
