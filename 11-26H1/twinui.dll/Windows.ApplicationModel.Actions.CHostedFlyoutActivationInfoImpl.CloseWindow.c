/*
 * XREFs of ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ
 * Callers:
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::CloseWindow(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this)
{
  int v1; // ebx
  AgileGitPtr *v2; // rdi
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v4 = 0LL;
  v2 = (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)((char *)this + 120);
  if ( *((_QWORD *)this + 15) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
    v1 = AgileGitPtr::CopyLocal(v2, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 328LL))(v4);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v1;
}
