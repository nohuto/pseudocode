/*
 * XREFs of ?GetDiscretionaryShareItemCount@CPublishedUsersFilesDescription@@UEAAJPEAK@Z @ 0x1804AC460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedUsersFilesDescription::GetDiscretionaryShareItemCount(
        CPublishedUsersFilesDescription *this,
        unsigned int *a2)
{
  _DWORD *v2; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 10);
  if ( v2 )
    LODWORD(v2) = *v2;
  *a2 = (unsigned int)v2;
  return 0LL;
}
