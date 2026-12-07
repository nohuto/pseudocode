/*
 * XREFs of ?DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ
 * Callers:
 *     ?DismissUI@CAddAppointmentOperation@@UEAAJXZ
 *     ?DismissUI@CRemoveAppointmentOperation@@UEAAJXZ
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  int v1; // ebx
  AgileGitPtr *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v4 = 0LL;
  v2 = (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 128);
  if ( *((_QWORD *)this + 16) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
    v1 = AgileGitPtr::CopyLocal(v2, &GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a, &v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 48LL))(v4);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v1;
}
