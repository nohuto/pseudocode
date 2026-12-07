/*
 * XREFs of ?SetRelativeLayoutSizeInternal@CVisual@@QEAAXUD2D_SIZE_F@@@Z
 * Callers:
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 * Callees:
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 *     memcmp_0
 */

void __fastcall CVisual::SetRelativeLayoutSizeInternal(CVisual *this, struct D2D_SIZE_F a2)
{
  int v3; // eax
  struct CSparseStorage::AllocatedStorage **v4; // rcx
  _QWORD Buf1[3]; // [rsp+20h] [rbp-18h] BYREF

  Buf1[0] = a2;
  v3 = memcmp_0(Buf1, &`CVisual::SetRelativeLayoutSizeInternal'::`2'::sc_defaultValue, 8uLL);
  v4 = (struct CSparseStorage::AllocatedStorage **)((char *)this + 216);
  if ( v3 )
  {
    CSparseStorage::SetData(v4, 3, 8u, Buf1);
  }
  else
  {
    *((_DWORD *)*v4 + 1) &= ~0x20000000u;
  }
}
