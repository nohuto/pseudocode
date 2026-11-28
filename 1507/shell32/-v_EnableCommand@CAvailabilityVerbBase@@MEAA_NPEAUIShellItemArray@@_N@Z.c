/*
 * XREFs of ?v_EnableCommand@CAvailabilityVerbBase@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x1803BB650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800B7D58 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z @ 0x1803BAB8C (-IShellItem_IsAvailableOnlineOnly@@YA_NPEAUIShellItem@@@Z.c)
 */

char __fastcall CAvailabilityVerbBase::v_EnableCommand(CAvailabilityVerbBase *this, struct IShellItemArray *a2)
{
  char v4; // di
  int v5; // eax
  unsigned int v6; // esi
  char v7; // bl
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, BOOL *))a2->lpVtbl->GetCount)(a2, &SecuritySet) >= 0 )
  {
    v5 = SecuritySet;
    if ( SecuritySet )
    {
      v6 = 0;
      if ( (unsigned int)SecuritySet >= 0x64 )
        v5 = 100;
      SecuritySet = v5;
      if ( v5 )
      {
        while ( 1 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                 a2,
                 v6,
                 &v10) >= 0 )
          {
            v7 = *((_BYTE *)this + 120);
            if ( IShellItem_IsAvailableOnlineOnly(v10) == v7 || !v7 && IsFolderNotStreamItem(v10) )
              break;
          }
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
          if ( ++v6 >= SecuritySet )
            return v4;
        }
        v4 = 1;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  return v4;
}
