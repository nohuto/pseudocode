/*
 * XREFs of ?v_EnableCommand@CSyncStateTogglePause@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x1803BB900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x1803C4B58 (-GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 */

char __fastcall CSyncStateTogglePause::v_EnableCommand(CSyncStateTogglePause *this, struct IShellItemArray *a2)
{
  char v4; // di
  _BYTE v6[4]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v7) >= 0 && v7 == 1 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v8);
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, 0LL, &v8) < 0
      || (int)GetSkyDriveNetworkStates((enum SKYDRIVE_NETWORK_STATES *)v6) < 0 )
    {
      goto LABEL_10;
    }
    if ( !*((_BYTE *)this + 120) )
      goto LABEL_8;
    if ( (v6[0] & 0x40) == 0 )
    {
LABEL_9:
      v4 = 1;
      goto LABEL_10;
    }
    if ( !*((_BYTE *)this + 120) )
    {
LABEL_8:
      if ( (v6[0] & 0x40) != 0 )
        goto LABEL_9;
    }
LABEL_10:
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v8);
  }
  return v4;
}
