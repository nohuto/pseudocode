/*
 * XREFs of ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18001E36C
 * Callers:
 *     SHELL32_CDBurn_GetCDInfo @ 0x18001E360 (SHELL32_CDBurn_GetCDInfo.c)
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z @ 0x180122A60 (-GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z.c)
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x180350D60 (-GetAutorunContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x180351750 (-GetMTPTContentType@CMtPtLocal@@UEAAKXZ.c)
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ @ 0x180351860 (-GetMTPTDriveType@CMtPtLocal@@UEAAKXZ.c)
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x18041A1D0 (-_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800F1758 (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801F9378 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     WPP_SF_Sd @ 0x180200E64 (WPP_SF_Sd.c)
 */

__int64 __fastcall CDBurn_GetCDInfo(const unsigned __int16 *a1, unsigned int *a2, unsigned int *a3)
{
  int CachedDriveInfo; // ebx
  char v7; // r8
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  *a3 = 0;
  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo(a1, a2, 0LL, 0LL);
  if ( CachedDriveInfo >= 0 && CCDBurn::_GetCachedMediaInfo(a1, L"Media Type", &v8, 4u) >= 0 )
  {
    v7 = v8;
    *a3 = v8;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_Sd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        61,
        (unsigned int)&WPP_c976f355a055615e20dd04c029177930_Traceguids,
        (unsigned int)L"Media Type",
        v7);
  }
  return (unsigned int)CachedDriveInfo;
}
