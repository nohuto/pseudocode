/*
 * XREFs of ?GetDelegateCount@CPublishedUsersFilesDescription@@UEAAJPEAK@Z @ 0x1804AC3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedUsersFilesDescription::GetDelegateCount(
        CPublishedUsersFilesDescription *this,
        unsigned int *a2)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 8);
  if ( v2 )
    LODWORD(v2) = *v2;
  *a2 = (unsigned int)v2;
  return 0LL;
}
