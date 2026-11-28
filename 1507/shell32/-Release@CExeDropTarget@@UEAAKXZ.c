/*
 * XREFs of ?Release@CExeDropTarget@@UEAAKXZ @ 0x1802B6490
 * Callers:
 *     ?Release@CExeDropTarget@@W7EAAKXZ @ 0x180169620 (-Release@CExeDropTarget@@W7EAAKXZ.c)
 *     ?Release@CExeDropTarget@@WBA@EAAKXZ @ 0x180169630 (-Release@CExeDropTarget@@WBA@EAAKXZ.c)
 *     CExeDropTarget_CreateInstance @ 0x1802B6B00 (CExeDropTarget_CreateInstance.c)
 * Callees:
 *     ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1802B5FF0 (--_GCExeDropTarget@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CExeDropTarget::Release(CExeDropTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CExeDropTarget::`scalar deleting destructor'(this, 1);
  return v1;
}
