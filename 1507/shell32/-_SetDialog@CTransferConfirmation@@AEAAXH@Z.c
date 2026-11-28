/*
 * XREFs of ?_SetDialog@CTransferConfirmation@@AEAAXH@Z @ 0x1803B5540
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B3620 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803B3C60 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransferConfirmation::_SetDialog(CTransferConfirmation *this, int a2)
{
  if ( (*((_BYTE *)this + 24) & 0x20) == 0 )
  {
    switch ( a2 )
    {
      case 16896:
        a2 = 16897;
        break;
      case 16898:
        a2 = 16899;
        break;
      case 16902:
        a2 = 16903;
        break;
      case 16904:
        a2 = 16905;
        break;
      case 16907:
        a2 = 16908;
        break;
      case 16913:
        a2 = 16914;
        break;
      case 16935:
        a2 = 16936;
        break;
      case 16939:
        a2 = 16940;
        break;
    }
  }
  if ( a2 == 16902 )
  {
    a2 = 16898;
  }
  else if ( a2 == 16903 )
  {
    a2 = 16899;
  }
  *((_DWORD *)this + 68) = a2;
}
