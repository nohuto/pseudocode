/*
 * XREFs of ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ @ 0x1802655D8
 * Callers:
 *     ?HideFlyout@CNetworkExperienceManager@@UEAAJXZ @ 0x180254530 (-HideFlyout@CNetworkExperienceManager@@UEAAJXZ.c)
 *     ?HideFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJXZ @ 0x1802549C0 (-HideFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJXZ.c)
 *     ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180265700 (-OnEventQueued@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@PEAUHSTRIN.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180250F38 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::HideFlyout(CBaseTrayFlyoutExperienceManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_180621D11, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  CSingleViewShellExperience::DestroyView((CBaseTrayFlyoutExperienceManager *)((char *)this + 48));
  return 0LL;
}
