/*
 * XREFs of ?SetupDCAttributes@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@PEAU_DC_ATTR@@@Z
 * Callers:
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreCreateDisplayDC
 * Callees:
 *     ?GreEncodeUserModePointer@@YAPEAXPEAX@Z
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?RestoreAttributes@DC@@QEAAXPEAU_DC_ATTR@@@Z
 */

void __fastcall SetupDCAttributes(struct Gre::Base::SESSION_GLOBALS *a1, struct DC *this, struct _DC_ATTR *a3)
{
  struct _ENTRY *v5; // rbx

  v5 = DC::PentryFromPobj(this, a1);
  DC::RestoreAttributes(this, a3);
  *((_QWORD *)v5 + 2) = GreEncodeUserModePointer((unsigned __int64)a3);
}
