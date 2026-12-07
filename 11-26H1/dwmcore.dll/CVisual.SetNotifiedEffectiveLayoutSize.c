/*
 * XREFs of ?SetNotifiedEffectiveLayoutSize@CVisual@@QEAAXUVector2@Numerics@Foundation@Windows@@@Z
 * Callers:
 *     ?IssueContextUpdateNotification@CVisual@@IEAAXMAEBUD2D_VECTOR_2F@@@Z
 * Callees:
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 *     memcmp_0
 */

void __fastcall CVisual::SetNotifiedEffectiveLayoutSize(__int64 a1, __int64 a2)
{
  int v3; // eax
  struct CSparseStorage::AllocatedStorage **v4; // rcx
  _QWORD Buf1[3]; // [rsp+20h] [rbp-18h] BYREF

  Buf1[0] = a2;
  v3 = memcmp_0(Buf1, &`CVisual::SetNotifiedEffectiveLayoutSize'::`2'::sc_defaultValue, 8uLL);
  v4 = (struct CSparseStorage::AllocatedStorage **)(a1 + 216);
  if ( v3 )
  {
    CSparseStorage::SetData(v4, 9, 8u, Buf1);
  }
  else
  {
    *((_DWORD *)*v4 + 1) &= ~0x800000u;
  }
}
