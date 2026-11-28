/*
 * XREFs of ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180384E8C
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x180385830 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803860C0 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1800AD2AC (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x180383E60 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_AddItems(
        struct IShellItem **this,
        int a2,
        const struct CONFIRM_ITEM_INFO *a3)
{
  int v5; // edx
  int v6; // ebx
  HLOCAL *v7; // rbp

  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v7 = (HLOCAL *)(this + 43);
        v6 = ConfirmationUIUtils::CConfirmItemInfo::Load(
               (ConfirmationUIUtils::CConfirmItemInfo *)(this + 43),
               this[16],
               *((_DWORD *)a3 + 2),
               *((_DWORD *)a3 + 3));
        if ( v6 < 0
          || (v6 = ConfirmationUIUtils::CConfirmItemInfo::Load(
                     (ConfirmationUIUtils::CConfirmItemInfo *)(this + 49),
                     this[15],
                     *(_DWORD *)a3,
                     *((_DWORD *)a3 + 1)),
              v6 >= 0) )
        {
          if ( !v6 )
            *((_DWORD *)this + 110) = 2;
        }
        else
        {
          ConfirmationUIUtils::CConfirmItemInfo::Clear(v7);
        }
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      v6 = ConfirmationUIUtils::CConfirmItemInfo::Load(
             (ConfirmationUIUtils::CConfirmItemInfo *)(this + 43),
             this[15],
             *(_DWORD *)a3,
             *((_DWORD *)a3 + 1));
      if ( !v6 )
        *((_DWORD *)this + 110) = 1;
    }
  }
  else
  {
    v6 = 0;
    *((_DWORD *)this + 110) = 0;
  }
  return (unsigned int)v6;
}
