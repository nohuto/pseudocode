/*
 * XREFs of ?GetCount@CColumnList@@UEAAJPEAI@Z @ 0x180517190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CColumnList::GetCount(CColumnList *this, unsigned int *a2)
{
  unsigned int *v2; // r8
  unsigned int v3; // eax

  v2 = (unsigned int *)*((_QWORD *)this + 3);
  v3 = 0;
  if ( v2 )
    v3 = *v2;
  *a2 = v3;
  return 0LL;
}
