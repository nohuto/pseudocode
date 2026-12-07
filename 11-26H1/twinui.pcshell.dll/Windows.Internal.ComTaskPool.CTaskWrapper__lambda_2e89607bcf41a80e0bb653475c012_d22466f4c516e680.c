/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e89607bcf41a80e0bb653475c012b5a___::_CTaskWrapper__lambda_2e89607bcf41a80e0bb653475c012b5a___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e89607bcf41a80e0bb653475c012b5a___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIStartExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@9@UIDWMStoryboardListener@@UIInputHostLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e89607bcf41a80e0bb653475c012b5a___::_CTaskWrapper__lambda_2e89607bcf41a80e0bb653475c012b5a___(
        __int64 a1)
{
  volatile signed __int64 *v2; // rcx
  __int64 result; // rax

  v2 = *(volatile signed __int64 **)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CWRLObjectWithSite,Windows::Internal::Shell::Experience::IStartExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IDWMStoryboardListener,IInputHostLayoutChanges>::Release(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
