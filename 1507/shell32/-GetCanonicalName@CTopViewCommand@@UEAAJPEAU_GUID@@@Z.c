/*
 * XREFs of ?GetCanonicalName@CTopViewCommand@@UEAAJPEAU_GUID@@@Z @ 0x180168DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewCommand::GetCanonicalName(CTopViewCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = (struct _GUID)UICID_TopView;
  return result;
}
