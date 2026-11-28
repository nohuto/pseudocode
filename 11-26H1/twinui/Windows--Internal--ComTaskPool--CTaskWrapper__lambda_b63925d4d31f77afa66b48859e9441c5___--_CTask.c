/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___::_CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___ @ 0x18014845C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___::_scalar_deleting_destructor_ @ 0x180149A70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___--_scala.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000F420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18000F420.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___::_CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
