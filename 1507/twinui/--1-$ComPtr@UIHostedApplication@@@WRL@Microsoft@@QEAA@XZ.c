/*
 * XREFs of ??1?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD130
 * Callers:
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$9 @ 0x1801650CB (_HostedApplicationExperienceManager--HandleViewCreated_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IHostedApplication>::~ComPtr<IHostedApplication>(HostedApplication **a1)
{
  return Microsoft::WRL::ComPtr<IHostedApplication>::InternalRelease(a1);
}
