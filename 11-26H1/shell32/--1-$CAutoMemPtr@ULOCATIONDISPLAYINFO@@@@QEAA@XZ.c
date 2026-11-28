/*
 * XREFs of ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x1803C2C40
 * Callers:
 *     ?UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z @ 0x1803C4520 (-UpdateLocations@CProgressDialog@@UEAAJPEAUIShellItem@@00@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803C684C (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 *     _CProgressDialog::UpdateLocations_::_1_::dtor$1 @ 0x1805D5EC7 (_CProgressDialog--UpdateLocations_--_1_--dtor$1.c)
 *     _CProgressDialog::_UpdateItemName_::_1_::dtor$0 @ 0x1805D5EEB (_CProgressDialog--_UpdateItemName_--_1_--dtor$0.c)
 * Callees:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1803C2EAC (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 */

LOCATIONDISPLAYINFO *__fastcall CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>(
        LOCATIONDISPLAYINFO **a1,
        unsigned int a2)
{
  LOCATIONDISPLAYINFO *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (LOCATIONDISPLAYINFO *)LOCATIONDISPLAYINFO::`scalar deleting destructor'(result, a2);
  return result;
}
