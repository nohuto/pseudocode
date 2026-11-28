/*
 * XREFs of ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C
 * Callers:
 *     ?_GetCallerPackageFamilyName@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x18000513C (-_GetCallerPackageFamilyName@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeStringWithSizeLimit@CAssociationLaunchExecuteCommand@@AEAAJPEAUIPropertyBag@@PEBG_KPEAVString@Internal@Windows@@@Z @ 0x180005404 (-_InitializeStringWithSizeLimit@CAssociationLaunchExecuteCommand@@AEAAJPEAUIPropertyBag@@PEBG_KP.c)
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N@Z @ 0x1800384D8 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_N@Z.c)
 *     ?GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z @ 0x1800387D0 (-GetKGLLocationForApp@IsGameManager@@AEAAJPEBG0PEAVString@Internal@Windows@@@Z.c)
 *     ?GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z @ 0x18007C678 (-GetKnownFolderSubFolder@@YAJAEBU_GUID@@PEBG1PEAVString@Internal@Windows@@@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?GetGamerAccountIdFromRegistry@BroadcastDVRComponent@@AEAAJPEAVString@Internal@Windows@@@Z @ 0x1801FE72C (-GetGamerAccountIdFromRegistry@BroadcastDVRComponent@@AEAAJPEAVString@Internal@Windows@@@Z.c)
 *     ?_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z @ 0x1803D467C (-_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z.c)
 *     ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DAB50 (-GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetSettingsIdentifier@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803DC1D0 (-GetSettingsIdentifier@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1803F2E10 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z @ 0x18045A85C (-InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z.c)
 *     ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x18045B4D8 (-InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::_InitializeHelper(HSTRING *this, const WCHAR *a2)
{
  unsigned __int64 v2; // rax
  HRESULT v4; // ebx
  HSTRING v5; // rcx
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  if ( v2 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v4 = WindowsCreateString(a2, v2, &string);
    if ( v4 >= 0 )
    {
      v5 = *this;
      *this = string;
      WindowsDeleteString(v5);
    }
  }
  return (unsigned int)v4;
}
