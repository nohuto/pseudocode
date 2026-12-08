/*
 * XREFs of ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z
 * Callers:
 *     ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ
 *     ?GetCDInfo@CMtPtLocal@@UEAAJPEAK0@Z
 *     ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ
 *     ?GetMTPTDriveType@CMtPtLocal@@UEAAKXZ
 *     SHELL32_CDBurn_GetCDInfo
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 *     __security_check_cookie
 *     WPP_SF_Sd
 */

__int64 __fastcall CDBurn_GetCDInfo(const unsigned __int16 *a1, unsigned int *a2, unsigned int *a3)
{
  int CachedDriveInfo; // ebx
  unsigned int v6; // eax
  unsigned int v8; // [rsp+20h] [rbp-38h]
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  *a3 = 0;
  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo(a1, a2, 0LL, 0LL);
  if ( CachedDriveInfo >= 0 )
  {
    v9 = 0;
    if ( (int)CCDBurn::_GetCachedMediaInfo(a1, L"Media Type", &v9, 4u) >= 0 )
    {
      v6 = v9;
      *a3 = v9;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        v8 = v6;
        WPP_SF_Sd(
          WPP_GLOBAL_Control->Logger,
          0x3Cu,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Media Type",
          v8);
      }
    }
  }
  return (unsigned int)CachedDriveInfo;
}
