/*
 * XREFs of ?GetCanonicalName@CUICommandObject@@UEAAJPEAU_GUID@@@Z @ 0x1803005A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommandObject::GetCanonicalName(CUICommandObject *this, struct _GUID *a2)
{
  return (*(__int64 (__fastcall **)(char *, struct _GUID *))(*((_QWORD *)this - 1) + 48LL))((char *)this - 8, a2);
}
