/*
 * XREFs of ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bBeginXfer@XFERDCOBJ@@SA_NPEAUHDC__@@K@Z
 *     ?bEndXfer@XFERDCOBJ@@SA_NPEAUHDC__@@@Z
 * Callees:
 *     <none>
 */

struct _ENTRY *__fastcall DC::PentryFromPobj(DC *this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  char *v3; // rbx

  if ( *(_QWORD *)this )
  {
    return (struct _ENTRY *)HmgPentryFromPobj((__int64)a2, (__int64)this);
  }
  v3 = (char *)this + 2152;
  *(_OWORD *)((char *)this + 2152) = 0LL;
  *((_QWORD *)this + 271) = 0LL;
  *((_DWORD *)this + 540) = -2147483630;
  *((_QWORD *)this + 271) = GreEncodeUserModePointer(0LL);
  return (struct _ENTRY *)v3;
}
