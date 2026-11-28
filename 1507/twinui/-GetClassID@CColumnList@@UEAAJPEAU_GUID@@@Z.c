/*
 * XREFs of ?GetClassID@CColumnList@@UEAAJPEAU_GUID@@@Z @ 0x180160260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CColumnList::GetClassID(CColumnList *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 2147500033LL;
  *a2 = GUID_NULL;
  return result;
}
