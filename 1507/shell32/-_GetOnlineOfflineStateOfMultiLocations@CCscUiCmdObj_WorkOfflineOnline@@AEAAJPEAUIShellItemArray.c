/*
 * XREFs of ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x18023C294
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x18023C180 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18023E320 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineStateOfMultiLocations(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IShellItemArray *a2,
        unsigned int a3)
{
  int v3; // r15d
  int v4; // r14d
  unsigned int v5; // ebp
  enum tagOFFLINEFILES_CONNECT_STATE v10; // [rsp+20h] [rbp-58h] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v11; // [rsp+24h] [rbp-54h] BYREF
  int v12; // [rsp+28h] [rbp-50h] BYREF
  struct IShellItem *v13; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( !a3 )
    goto LABEL_16;
  while ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
            a2,
            v5,
            &v13) < 0 )
  {
LABEL_9:
    if ( ++v5 >= a3 )
      goto LABEL_12;
  }
  if ( (int)_QueryConnectionAndDisplayStateFromItem(v13, &v10, &v11, &v12) < 0 )
    goto LABEL_8;
  v4 |= v12;
  if ( v10 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
  {
    if ( (unsigned int)(v11 - 2) <= 1 )
      v3 = 1;
    goto LABEL_8;
  }
  if ( ((v10 - 2) & 0xFFFFFFFD) != 0 )
  {
LABEL_8:
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
    goto LABEL_9;
  }
  *((_DWORD *)this + 17) = 1;
LABEL_12:
  if ( v3 && *((_DWORD *)this + 17) != 1 )
    *((_DWORD *)this + 17) = 2;
  if ( !v4 )
LABEL_16:
    *((_DWORD *)this + 17) = 0;
  return 0LL;
}
