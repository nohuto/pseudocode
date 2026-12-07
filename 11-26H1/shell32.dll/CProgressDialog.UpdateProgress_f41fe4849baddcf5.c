/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z
 */

__int64 __fastcall CProgressDialog::UpdateProgress(CProgressDialog *this)
{
  return CProgressDialog::SetProgress64((CProgressDialog *)((char *)this - 32));
}
