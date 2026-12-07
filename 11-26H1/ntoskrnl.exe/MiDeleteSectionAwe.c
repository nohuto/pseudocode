/*
 * XREFs of MiDeleteSectionAwe
 * Callers:
 *     MiCreatePagingFileCleanup
 *     MiDeletePageFileSectionNodes
 *     MiDereferenceFailedControlArea
 * Callees:
 *     MiDeleteAweInfo
 *     MiDeleteAweInfoPages
 */

void __fastcall MiDeleteSectionAwe(__int64 a1)
{
  _DWORD *v1; // rbx

  v1 = *(_DWORD **)(a1 + 8);
  MiDeleteAweInfoPages((__int64)v1);
  MiDeleteAweInfo(v1, 0LL);
}
