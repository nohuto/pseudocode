/*
 * XREFs of ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 * Callees:
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountProvidersSize(struct AppInfo *a1, unsigned int *a2)
{
  int WindowService; // ebx
  const unsigned __int16 *v5; // rdx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  WindowService = 0;
  *a2 = 0;
  if ( *((_DWORD *)a1 + 4) == 1 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)a1 + 22);
    v8 = 0LL;
    CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(v7, v5, 0xBB8u);
    WindowService = CoreQueryWindowService(
                      *((_QWORD *)a1 + 3),
                      (__int64)&IID_IImmersiveAccountsSettings,
                      (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                      (__int64)&v8);
    if ( WindowService >= 0 )
    {
      WindowService = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 32LL))(v8, a2);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v7);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  }
  return (unsigned int)WindowService;
}
