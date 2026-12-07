/*
 * XREFs of ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z
 * Callers:
 *     ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z
 * Callees:
 *     ?_ChangeDlg@CProgressDialog@@AEAAJKPEBGH@Z
 *     Str_SetPtrW
 */

__int64 __fastcall CProgressDialog::SetCancelMsg(LPWSTR *this, const unsigned __int16 *a2, const void *a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*((_DWORD *)this + 42) )
  {
    Str_SetPtrW(this + 28, a2);
    return CProgressDialog::_ChangeDlg((CProgressDialog *)(this - 1), 3u, a2, 0);
  }
  return result;
}
