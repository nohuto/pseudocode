/*
 * XREFs of ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x1800CAFC0
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x18014B01C (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnyAlias::v_WantsEvent(CAnyAlias *this, int a2)
{
  return a2 & 0x23FFF;
}
