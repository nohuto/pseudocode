/*
 * XREFs of ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1803B03E8
 * Callers:
 *     ??1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ @ 0x1803AFE50 (--1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x1803B19F0 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1803B2890 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B34A4 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ConfirmationUIUtils::CConfirmItemInfo::Clear(HLOCAL *this)
{
  HLOCAL v1; // rsi
  HLOCAL v3; // rcx
  HLOCAL v4; // rcx
  HLOCAL v5; // rcx

  v1 = *this;
  if ( *this )
  {
    *this = 0LL;
    (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)v1 + 16LL))(v1);
  }
  LocalFree(this[1]);
  v3 = this[2];
  this[1] = 0LL;
  CoTaskMemFree(v3);
  v4 = this[3];
  this[2] = 0LL;
  CoTaskMemFree(v4);
  v5 = this[4];
  this[3] = 0LL;
  CoTaskMemFree(v5);
  this[4] = 0LL;
}
