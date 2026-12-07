/*
 * XREFs of ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHostedApplicationActivationManager::AppWindowReadyForPresentation(
        CHostedApplicationActivationManager *this)
{
  CHostedApplicationActivationManager *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CHostedApplicationActivationManager *)((char *)this - 56);
  *((_BYTE *)v2 + 144) = 1;
  CHostedApplicationActivationManager::_MaybeFireAppReady(v2);
  v4 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 21,
              &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 160LL))(v4);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
  return 0LL;
}
