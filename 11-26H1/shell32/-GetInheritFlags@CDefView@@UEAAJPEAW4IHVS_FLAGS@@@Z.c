/*
 * XREFs of ?GetInheritFlags@CDefView@@UEAAJPEAW4IHVS_FLAGS@@@Z @ 0x1801DBD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetInheritFlags(CDefView *this, enum IHVS_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 201);
  return 0LL;
}
