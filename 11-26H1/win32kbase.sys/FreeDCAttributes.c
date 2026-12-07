/*
 * XREFs of ?FreeDCAttributes@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 * Callers:
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 * Callees:
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     HmgFreeDcAttr
 */

void __fastcall FreeDCAttributes(struct Gre::Base::SESSION_GLOBALS *a1, struct DC *this)
{
  struct _ENTRY *v4; // rbp
  struct _DC_ATTR *v5; // rax
  __int64 v6; // rbx

  v4 = DC::PentryFromPobj(this, a1);
  v5 = (struct _DC_ATTR *)GreDecodeUserModePointer(*((void **)v4 + 2));
  v6 = (__int64)v5;
  if ( v5 )
  {
    *((_QWORD *)v4 + 2) = 0LL;
    if ( (*((_DWORD *)this + 11) & 2) == 0 )
    {
      DC::SaveAttributes(this, v5);
    }
    HmgFreeDcAttr((__int64)a1, v6);
  }
}
