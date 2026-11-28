/*
 * XREFs of ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ @ 0x180157248
 * Callers:
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x18015D124 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x18015D190 (-_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180092FFC (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      v1 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v4 + 328LL))(v4);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v1;
}
