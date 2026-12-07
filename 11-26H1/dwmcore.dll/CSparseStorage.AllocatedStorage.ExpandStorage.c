/*
 * XREFs of ?ExpandStorage@AllocatedStorage@CSparseStorage@@SAXPEAPEAV12@_K@Z
 * Callers:
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 *     ?SetOpacityInternal@CVisual@@QEAAXM@Z
 * Callees:
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     memset_0
 */

void __fastcall CSparseStorage::AllocatedStorage::ExpandStorage(
        struct CSparseStorage::AllocatedStorage **a1,
        size_t a2)
{
  unsigned int *v4; // rcx
  __int64 v5; // rsi
  struct CSparseStorage::AllocatedStorage *v6; // rax

  v4 = (unsigned int *)*a1;
  v5 = *v4;
  v6 = (struct CSparseStorage::AllocatedStorage *)DefaultHeap::Realloc(v4, a2);
  *a1 = v6;
  if ( !v6 )
  {
    RaiseFailFastException(0LL, 0LL, 0);
  }
  memset_0((char *)*a1 + v5, 0, a2 - v5);
  *(_DWORD *)*a1 = a2;
}
