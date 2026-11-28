/*
 * XREFs of ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x1803B2890
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B3620 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803B3C60 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1803B03E8 (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x1803B19F0 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_AddItems(
        CTransferConfirmation *this,
        int a2,
        const struct CONFIRM_ITEM_INFO *a3)
{
  int v3; // ebx
  int v6; // edx
  HLOCAL *v7; // rbp

  v3 = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v7 = (HLOCAL *)((char *)this + 288);
        v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
               (struct IShellItem *)this + 36,
               *((struct IShellItem **)this + 9),
               *((_DWORD *)a3 + 2),
               *((_DWORD *)a3 + 3));
        if ( v3 >= 0 )
        {
          v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
                 (struct IShellItem *)this + 42,
                 *((struct IShellItem **)this + 8),
                 *(_DWORD *)a3,
                 *((_DWORD *)a3 + 1));
          if ( v3 < 0 )
            ConfirmationUIUtils::CConfirmItemInfo::Clear(v7);
        }
        if ( !v3 )
          *((_DWORD *)this + 96) = 2;
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      v3 = ConfirmationUIUtils::CConfirmItemInfo::Load(
             (struct IShellItem *)this + 36,
             *((struct IShellItem **)this + 8),
             *(_DWORD *)a3,
             *((_DWORD *)a3 + 1));
      if ( !v3 )
        *((_DWORD *)this + 96) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 96) = 0;
  }
  return (unsigned int)v3;
}
