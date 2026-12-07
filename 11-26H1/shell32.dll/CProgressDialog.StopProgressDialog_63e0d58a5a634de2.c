/*
 * XREFs of ?StopProgressDialog@CProgressDialog@@UEAAJXZ
 * Callers:
 *     ?StopProgressDialog@CProgressDialog@@W7EAAJXZ
 * Callees:
 *     ?_Stop@CProgressDialog@@AEAAJXZ
 */

__int64 __fastcall CProgressDialog::StopProgressDialog(CProgressDialog *this)
{
  if ( *((_DWORD *)this + 46) )
  {
    *((_DWORD *)this + 46) = 0;
    *((_DWORD *)this + 28) = 0;
  }
  return CProgressDialog::_Stop(this);
}
