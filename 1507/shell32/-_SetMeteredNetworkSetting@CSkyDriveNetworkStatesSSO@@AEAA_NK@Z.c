/*
 * XREFs of ?_SetMeteredNetworkSetting@CSkyDriveNetworkStatesSSO@@AEAA_NK@Z @ 0x18013251C
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1801326B0 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z @ 0x1803C4C70 (-_s_MeteredNetworkSettingChange@CSkyDriveNetworkStatesSSO@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSkyDriveNetworkStatesSSO::_SetMeteredNetworkSetting(CSkyDriveNetworkStatesSSO *this, int a2)
{
  char v2; // r9
  int v3; // r8d

  v2 = 0;
  v3 = 0;
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v3 = 16;
    if ( a2 == 2 )
      v3 = 48;
  }
  if ( v3 != *((_DWORD *)this + 15) )
  {
    v2 = 1;
    *((_DWORD *)this + 15) = v3;
  }
  return v2;
}
