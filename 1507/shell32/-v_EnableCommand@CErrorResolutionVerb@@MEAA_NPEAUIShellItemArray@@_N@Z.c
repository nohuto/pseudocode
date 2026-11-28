/*
 * XREFs of ?v_EnableCommand@CErrorResolutionVerb@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x1803BB760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x1803BBE40 (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 */

char __fastcall CErrorResolutionVerb::v_EnableCommand(CErrorResolutionVerb *this, struct IShellItemArray *a2, char a3)
{
  char v3; // di
  __int64 v5; // rdx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( a3 && ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v8) >= 0 && v8 == 1 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, BOOL *))a2->lpVtbl->GetItemAt)(a2, 0LL, SecuritySet) >= 0 )
      v3 = VerifyItemSyncStatusInformation(*(_QWORD *)SecuritySet, v5, 0LL);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  }
  return v3;
}
