/*
 * XREFs of ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x1803B0550
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1801212D0 (SHFusionDialogBoxParam.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B34A4 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B3620 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1803B43C8 (-_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CTransferConfirmation::Confirm(
        HWND *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4)
{
  int DialogSettings; // edi

  DialogSettings = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ConflictResolution_CRUD_Open_Start);
  if ( a2 )
  {
    if ( a3 )
    {
      DialogSettings = CTransferConfirmation::_Init((CTransferConfirmation *)this, a2);
      if ( DialogSettings >= 0 )
      {
        DialogSettings = CTransferConfirmation::_GetDialogSettings((CTransferConfirmation *)this);
        if ( DialogSettings >= 0 )
        {
          SHFusionDialogBoxParam(
            hinst,
            (LPCWSTR)*((unsigned __int16 *)this + 136),
            this[13],
            (DLGPROC)CConfirmationDlgBase::s_ConfirmDialogProc,
            (LPARAM)(this + 1));
          *(_DWORD *)a3 = *((_DWORD *)this + 30);
          if ( a4 )
            *a4 = *((_DWORD *)this + 31);
        }
        CTransferConfirmation::_FreeDialogSettings((CTransferConfirmation *)this);
      }
    }
  }
  return (unsigned int)DialogSettings;
}
