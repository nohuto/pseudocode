/*
 * XREFs of ?IsLivePreviewAllowed@CDesktopManager@@SA_NXZ
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?CheckAnyPolicy@CDesktopManager@@SA_NK@Z
 *     ?IsFeatureEnabled@CDesktopManager@@SA_NW4DwmFeature@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char CDesktopManager::IsLivePreviewAllowed(void)
{
  char v0; // bl
  int v1; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v3 = 0;
  if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, int *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                + 9)
                                                             + 8LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 9),
         L"EnableAeroPeek",
         &v3) >= 0 )
  {
    v1 = v3;
  }
  else
  {
    v1 = 1;
    v3 = 1;
  }
  if ( v1 && !(unsigned __int8)CDesktopManager::CheckAnyPolicy(1u) )
  {
    return CDesktopManager::IsFeatureEnabled(2);
  }
  return v0;
}
