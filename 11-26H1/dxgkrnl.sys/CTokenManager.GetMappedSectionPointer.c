/*
 * XREFs of ?GetMappedSectionPointer@CTokenManager@@UEAAJPEAPEAXPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTokenManager::GetMappedSectionPointer(CTokenManager *this, void **a2, unsigned __int64 *a3)
{
  void *v3; // rax

  *a2 = 0LL;
  *a3 = 0LL;
  v3 = (void *)*((_QWORD *)this + 6);
  if ( !v3 )
  {
    return 3221225473LL;
  }
  *a2 = v3;
  *a3 = *((_QWORD *)this + 7);
  return 0LL;
}
