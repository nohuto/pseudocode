/*
 * XREFs of ?ClearAllNewSystemIconExtractions@CThumbnailLookupTable@@QEAAXXZ @ 0x180266F94
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x180266B68 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CThumbnailLookupTable::ClearAllNewSystemIconExtractions(CThumbnailLookupTable *this)
{
  int *v2; // rcx
  int v3; // ebp
  int i; // esi
  _QWORD *ItemPtr; // rax
  _QWORD *v6; // r15
  __int64 v7; // rdi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v2 = *(int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
    v6 = ItemPtr;
    v7 = ItemPtr[9];
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 24LL))(ItemPtr[9]);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6[9] + 16LL))(v6[9]);
      v6[9] = 0LL;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
