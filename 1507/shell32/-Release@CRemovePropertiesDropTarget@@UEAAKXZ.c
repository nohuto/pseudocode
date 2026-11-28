/*
 * XREFs of ?Release@CRemovePropertiesDropTarget@@UEAAKXZ @ 0x18037D460
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x18016CFB0 (-Release@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     CRemovePropertiesDropTarget_CreateInstance @ 0x18037F790 (CRemovePropertiesDropTarget_CreateInstance.c)
 * Callees:
 *     ??_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z @ 0x18037C650 (--_ECRemovePropertiesDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CRemovePropertiesDropTarget::Release(CRemovePropertiesDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRemovePropertiesDropTarget::`vector deleting destructor'(this, 1);
  return v1;
}
