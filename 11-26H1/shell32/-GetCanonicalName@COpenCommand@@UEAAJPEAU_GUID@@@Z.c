/*
 * XREFs of ?GetCanonicalName@COpenCommand@@UEAAJPEAU_GUID@@@Z @ 0x1803004E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenCommand::GetCanonicalName(COpenCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)UICID_OpenRibbon;
  return result;
}
