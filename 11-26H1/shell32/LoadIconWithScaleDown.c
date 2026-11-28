/*
 * XREFs of LoadIconWithScaleDown @ 0x1800C4570
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C3A94 (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180168BF4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180193B10 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1801973FC (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1801C8A38 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x1802EE45C (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804C181C (-OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18051ADCC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  FARPROC ProcAddress; // rax
  HMODULE v10; // rcx

  ProcAddress = (FARPROC)qword_1807242B0;
  if ( qword_1807242B0 == -1 )
  {
    v10 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(0LL, pszName, cx), (v10 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v10, (LPCSTR)0x17D);
    else
      ProcAddress = 0LL;
    qword_1807242B0 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    return ((__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))ProcAddress)(
             hinst,
             pszName,
             (unsigned int)cx,
             (unsigned int)cy,
             phico);
  else
    return -2147467259;
}
