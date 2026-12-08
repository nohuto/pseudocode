/*
 * XREFs of CCrashDetector::CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@VHostedApplicationExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b63925d4d31f77afa66b48859e9441c5___
 */

void __fastcall CCrashDetector::CLambdaHandler__lambda_b82cb06509c56e0af9b413c891e241e7___::operator()(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rcx
  int v3; // ebx
  int v4[2]; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v4 = *(_QWORD *)(a1 + 8);
  Microsoft::WRL::ComPtr<HostedApplicationExperienceManager>::InternalAddRef((__int64 *)v4);
  v5 = *(_DWORD *)(v1 + 16);
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_b63925d4d31f77afa66b48859e9441c5___(v2, (__int64)v4);
  if ( *(_QWORD *)v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(*(__int64 *)v4);
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      624LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
  }
}
