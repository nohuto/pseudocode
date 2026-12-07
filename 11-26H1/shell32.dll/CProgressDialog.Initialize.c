/*
 * XREFs of ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z
 * Callers:
 *     ?StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z
 * Callees:
 *     ?SetCancelMsg@CProgressDialog@@UEAAJPEBGPEBX@Z
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z
 */

__int64 __fastcall CProgressDialog::Initialize(
        CProgressDialog *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*((_QWORD *)this + 18) )
  {
    *((_DWORD *)this + 21) = a2;
    if ( a3 )
    {
      CProgressDialog::SetTitle((LPWSTR *)this - 3, a3);
    }
    if ( a4 )
    {
      CProgressDialog::SetCancelMsg((LPWSTR *)this - 3, a4, 0LL);
    }
    *((_DWORD *)this + 37) = 1;
    return 0LL;
  }
  return result;
}
