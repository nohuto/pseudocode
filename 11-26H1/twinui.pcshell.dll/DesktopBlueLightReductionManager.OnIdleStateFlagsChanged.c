/*
 * XREFs of ?OnIdleStateFlagsChanged@DesktopBlueLightReductionManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IdleStateFlagsChanged@II@DesktopBlueLightReductionManagerTelemetry@@SAX$$QEAI0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fde1e3dd508437221a89b1c19fd2671f_::_lambda_fde1e3dd508437221a89b1c19fd2671f_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fde1e3dd508437221a89b1c19fd2671f___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopBlueLightReductionManager::OnIdleStateFlagsChanged(__int64 a1, int a2)
{
  volatile int *v4; // rbx
  int v5; // esi
  volatile int *v6; // rdx
  const char *v7; // r9
  __int64 result; // rax
  __int64 *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile int *v16; // rdx
  int v17; // edi
  __int64 *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  int v21; // [rsp+20h] [rbp-38h]
  _BYTE v22[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v23; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile int *v25; // [rsp+60h] [rbp+8h] BYREF
  int v26; // [rsp+68h] [rbp+10h] BYREF

  v4 = (volatile int *)(a1 - 120);
  v5 = *(_DWORD *)(a1 - 120 + 208) ^ a2;
  v26 = v5;
  LODWORD(v25) = a2;
  DesktopBlueLightReductionManagerTelemetry::IdleStateFlagsChanged<unsigned int,unsigned int>((int *)&v25, &v26);
  try
  {
    if ( v5 )
    {
      *(_DWORD *)(a1 + 88) = a2;
      if ( (v5 & 0xD) != 0 )
      {
        if ( (a2 & 0xD) == 0 )
        {
          if ( !*(_DWORD *)(a1 + 72) )
          {
            v25 = 0LL;
            v9 = *(__int64 **)(a1 + 56);
            v10 = *v9;
            v25 = 0LL;
            v11 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, volatile int **))(v10 + 24))(
                    v9,
                    &IID_IImmersiveWindowMessageService,
                    &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                    &v25);
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                295LL,
                (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
                (const char *)(unsigned int)v11,
                v21);
            }
            v12 = (*(__int64 (__fastcall **)(volatile int *, __int64, __int64, __int64))(*(_QWORD *)v25 + 24LL))(
                    v25,
                    30LL,
                    (a1 - 16) & -(__int64)(v4 != 0LL),
                    a1 + 72);
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                296LL,
                (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
                (const char *)(unsigned int)v12,
                v21);
            }
            if ( v25 )
            {
              (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v25 + 16LL))(v25);
            }
          }
          v25 = v4;
          if ( v4 )
          {
            Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 41), v6);
          }
          v13 = (_QWORD *)lambda_fde1e3dd508437221a89b1c19fd2671f_::_lambda_fde1e3dd508437221a89b1c19fd2671f_(
                            (__int64)v22,
                            (__int64)v4,
                            &v25);
          v17 = Windows::Internal::ComTaskPool::QueueTask__lambda_fde1e3dd508437221a89b1c19fd2671f___(
                  v15,
                  v14,
                  *(_DWORD *)(a1 + 84),
                  v13);
          if ( v23 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Release(
              v23,
              v16);
          }
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              305LL,
              (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
              (const char *)(unsigned int)v17);
          }
          if ( v4 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::Release(
              (__int64)v4,
              v16);
          }
        }
      }
      else if ( *(_DWORD *)(a1 + 72) )
      {
        v25 = 0LL;
        v18 = *(__int64 **)(a1 + 56);
        v19 = *v18;
        v25 = 0LL;
        v20 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, volatile int **))(v19 + 24))(
                v18,
                &IID_IImmersiveWindowMessageService,
                &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                &v25);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            314LL,
            (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
            (const char *)(unsigned int)v20);
        }
        else
        {
          (*(void (__fastcall **)(volatile int *, _QWORD))(*(_QWORD *)v25 + 32LL))(v25, *(unsigned int *)(a1 + 72));
          *(_DWORD *)(a1 + 72) = 0;
        }
        if ( v25 )
        {
          (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v25 + 16LL))(v25);
        }
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x145,
                           (__int64)"pcshell\\twinui\\bluelightreduction\\desktopbluelightreductionmanager.cpp",
                           v7);
  }
  return result;
}
