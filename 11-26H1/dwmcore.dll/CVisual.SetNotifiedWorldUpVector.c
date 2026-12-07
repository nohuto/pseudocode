/*
 * XREFs of ?SetNotifiedWorldUpVector@CVisual@@QEAAXUVector3@Numerics@Foundation@Windows@@@Z
 * Callers:
 *     ?IssueContextUpdateNotification@CVisual@@IEAAXMAEBUD2D_VECTOR_2F@@@Z
 * Callees:
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 *     memcmp_0
 */

void __fastcall CVisual::SetNotifiedWorldUpVector(__int64 a1, const void *a2)
{
  int v4; // eax
  struct CSparseStorage::AllocatedStorage **v5; // rcx

  v4 = memcmp_0(a2, &`CVisual::SetNotifiedWorldUpVector'::`2'::sc_defaultValue, 0xCuLL);
  v5 = (struct CSparseStorage::AllocatedStorage **)(a1 + 216);
  if ( v4 )
  {
    CSparseStorage::SetData(v5, 11, 0xCu, a2);
  }
  else
  {
    *((_DWORD *)*v5 + 1) &= ~0x200000u;
  }
}
