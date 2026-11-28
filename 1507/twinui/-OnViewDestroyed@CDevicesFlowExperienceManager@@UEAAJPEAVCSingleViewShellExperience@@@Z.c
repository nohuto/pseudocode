/*
 * XREFs of ?OnViewDestroyed@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802553C0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x180255B14 (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewDestroyed(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u )
    TlgWrite(v3, &unk_18061F16C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 56));
  return 0LL;
}
