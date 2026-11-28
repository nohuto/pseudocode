/*
 * XREFs of ?GetFolderCount@CResultsFolder@@UEAAJPEAI@Z @ 0x1804480C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::GetFolderCount(CResultsFolder *this, unsigned int *a2)
{
  _DWORD *v4; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v4 = (_DWORD *)*((_QWORD *)this + 11);
  if ( v4 )
    LODWORD(v4) = *v4;
  *a2 = (unsigned int)v4;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return 0LL;
}
