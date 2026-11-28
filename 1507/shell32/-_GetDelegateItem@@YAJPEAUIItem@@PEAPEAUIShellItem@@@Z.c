/*
 * XREFs of ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x1803AC590
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803A7060 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetUrlTargetForItem @ 0x180473990 (GetUrlTargetForItem.c)
 *     IsBrowserHistoryItem @ 0x180473A38 (IsBrowserHistoryItem.c)
 *     ??$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180501188 (--$_GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _GetDelegateItem(struct IItem *a1, struct IShellItem **a2)
{
  int v4; // esi
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int Related; // eax
  struct IShellItem *v9; // rax
  struct IShellItem *v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v11);
  v4 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 72LL))(
         a1,
         &IHID_ShellItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v11);
  if ( v4 >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))v11->lpVtbl->GetAttributes)(v11, 1610612736LL, &v12) >= 0
      && (v12 & 0x60000000) == 0x60000000 )
    {
      Related = _GetRelatedItem<IDelegateItem>((_DWORD)v11, v5, v6, v7, (__int64)a2);
    }
    else
    {
      if ( !(unsigned int)IsBrowserHistoryItem(v11) )
      {
        v9 = v11;
        v11 = 0LL;
        *a2 = v9;
        goto LABEL_9;
      }
      Related = GetUrlTargetForItem(v11, a2);
    }
    v4 = Related;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v4;
}
