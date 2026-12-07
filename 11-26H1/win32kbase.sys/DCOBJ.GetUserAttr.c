/*
 * XREFs of ?GetUserAttr@DCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

struct _DC_ATTR *__fastcall DCOBJ::GetUserAttr(DC **this)
{
  struct _DC_ATTR *result; // rax

  result = DC::PentryFromPobj(*this, this[2]);
  if ( result )
  {
    return (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)result + 2));
  }
  return result;
}
