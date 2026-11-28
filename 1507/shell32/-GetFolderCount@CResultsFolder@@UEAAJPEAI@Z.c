/*
 * XREFs of ?GetFolderCount@CResultsFolder@@UEAAJPEAI@Z @ 0x18035A770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::GetFolderCount(CResultsFolder *this, unsigned int *a2)
{
  unsigned int *v4; // rcx
  unsigned int v5; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v4 = (unsigned int *)*((_QWORD *)this + 11);
  v5 = 0;
  if ( v4 )
    v5 = *v4;
  *a2 = v5;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return 0LL;
}
