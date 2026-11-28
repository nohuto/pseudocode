/*
 * XREFs of ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z @ 0x180554200
 * Callers:
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BEE5C (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CallerIdentity::IsShellExperienceAppId(LPCWCH lpString2, const unsigned __int16 *a2)
{
  bool result; // al
  __int64 v4; // rbx
  LPCWCH lpString1[10]; // [rsp+30h] [rbp-68h]

  lpString1[0] = L"StartAppVS_xbqbv2ksdy6ng!App";
  lpString1[1] = L"StartApp_8wekyb3d8bbwe!App";
  lpString1[2] = L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App";
  lpString1[3] = L"ShellExperienceHostVS_ajf5g17290114!App";
  lpString1[4] = L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUI";
  lpString1[5] = L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI";
  lpString1[6] = L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy!App";
  lpString1[7] = L"5b04b775-356b-4aa0-aaf8-6491ffea5602_6f5w9sgpe6vgt!WP";
  lpString1[8] = L"Microsoft.XboxApp_8wekyb3d8bbwe!Microsoft.XboxApp";
  result = 0;
  v4 = 0LL;
  do
  {
    if ( (unsigned int)v4 >= 9 )
      break;
    result = CompareStringOrdinal(lpString1[v4], -1, lpString2, -1, 1) == 2;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( !result );
  return result;
}
