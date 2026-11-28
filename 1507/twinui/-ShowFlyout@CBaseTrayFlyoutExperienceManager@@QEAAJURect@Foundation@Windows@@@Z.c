/*
 * XREFs of ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJURect@Foundation@Windows@@@Z @ 0x1802667C8
 * Callers:
 *     ?ShowFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180254A70 (-ShowFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1802557D0 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 *     ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180262AC0 (-ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::ShowFlyout(__int64 a1)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_180621DD4, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( GetTickCount64() - *(_QWORD *)(a1 + 344) > 0x64 )
    CSingleViewShellExperience::Show(a1 + 48, 0LL);
  return 0LL;
}
