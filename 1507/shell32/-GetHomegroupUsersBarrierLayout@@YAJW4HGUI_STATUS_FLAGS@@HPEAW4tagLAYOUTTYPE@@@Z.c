/*
 * XREFs of ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x180559458
 * Callers:
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180559418 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x180558210 (-FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 *     ?GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x18055857C (-GetPreferredHomegroupSharingPreferencesForUser@@YAJPEBGPEAUHOMEGROUP_SHARING_SETTINGS@@@Z.c)
 *     ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x1805587B4 (-HGIsConnectedUser@@YA_NPEBG@Z.c)
 *     ?GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z @ 0x180559554 (-GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z.c)
 */

__int64 __fastcall GetHomegroupUsersBarrierLayout(__int16 a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v3; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _BYTE v9[48]; // [rsp+20h] [rbp-258h] BYREF
  unsigned __int16 v10[264]; // [rsp+50h] [rbp-228h] BYREF

  *a3 = 0;
  v3 = 0;
  if ( (a1 & 8) != 0 )
    goto LABEL_7;
  if ( (a1 & 4) != 0 )
  {
    *a3 = 21;
    return v3;
  }
  if ( (a1 & 0x400) != 0 )
  {
    *a3 = 24;
    return v3;
  }
  if ( (a1 & 0x800) != 0 )
  {
LABEL_7:
    *a3 = 22;
    return v3;
  }
  if ( (a1 & 0x1300) != 0 )
  {
    *a3 = 27;
  }
  else if ( (a1 & 0x10) != 0 && a2 )
  {
    v3 = -2147467262;
    if ( a1 < 0 && (int)GetUserNameForHomeGroupAPIs(v10, a2) >= 0 && !HGIsConnectedUser(v10, v5, v6, v7) )
    {
      if ( (int)GetPreferredHomegroupSharingPreferencesForUser(v10, (struct HOMEGROUP_SHARING_SETTINGS *)v9) >= 0
        && (v9[4] & 0xF) == 0 )
      {
        *a3 = 26;
        v3 = 0;
      }
      FreeSharingSettingsMembers((struct HOMEGROUP_SHARING_SETTINGS *)v9);
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
