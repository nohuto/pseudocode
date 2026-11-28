/*
 * XREFs of ?Release@CFilterControl@@UEAAKXZ @ 0x18045D560
 * Callers:
 *     ?Release@CFilterControl@@W7EAAKXZ @ 0x18045D590 (-Release@CFilterControl@@W7EAAKXZ.c)
 *     ?Release@CFilterControl@@WBA@EAAKXZ @ 0x18045D5A0 (-Release@CFilterControl@@WBA@EAAKXZ.c)
 *     CFilterControl_CreateInstance @ 0x18045EEB0 (CFilterControl_CreateInstance.c)
 * Callees:
 *     ??_GCFilterControl@@EEAAPEAXI@Z @ 0x18045CA90 (--_GCFilterControl@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFilterControl::Release(CFilterControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CFilterControl::`scalar deleting destructor'(this, 1);
  return v1;
}
