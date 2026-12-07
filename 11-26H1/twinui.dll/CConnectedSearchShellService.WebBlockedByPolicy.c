/*
 * XREFs of ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callers:
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callees:
 *     ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::WebBlockedByPolicy(CConnectedSearchShellService *this, int *a2)
{
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  v6 = 0;
  result = CConnectedSearchShellService::GetUseConnectedSearchSetting(this, &v6, 0LL);
  if ( (int)result < 0 )
  {
    return result;
  }
  v5 = 0;
  result = CConnectedSearchShellService::GetSearchOnMeteredConnectionSetting(this, &v5, 0LL);
  if ( (int)result < 0 )
  {
    return result;
  }
  v7 = 0;
  result = CConnectedSearchShellService::GetSearchOnMeteredConnectionEvenWhenRoamingSetting(this, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( !v6 )
    {
      goto LABEL_10;
    }
    if ( v5 )
    {
      goto LABEL_8;
    }
    if ( *((_BYTE *)this + 148) )
    {
LABEL_10:
      *a2 = 1;
      return result;
    }
  }
  if ( !v5 )
  {
    return result;
  }
LABEL_8:
  if ( !v7 && *((_BYTE *)this + 149) )
  {
    goto LABEL_10;
  }
  return result;
}
