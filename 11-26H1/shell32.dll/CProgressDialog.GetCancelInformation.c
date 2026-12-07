/*
 * XREFs of ?GetCancelInformation@CProgressDialog@@UEAAJPEAKPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::GetCancelInformation(CProgressDialog *this, unsigned int *a2, unsigned int *a3)
{
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 36);
  }
  if ( a3 )
  {
    *a3 = *((_DWORD *)this + 37);
  }
  return 0LL;
}
