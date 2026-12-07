/*
 * XREFs of ?Destroy@CRatingsControl@@UEAAJXZ
 * Callers:
 *     ?Destroy@CRatingsControl@@W7EAAJXZ
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 */

__int64 __fastcall CRatingsControl::Destroy(CRatingsControl *this)
{
  __int64 result; // rax

  *((_DWORD *)this + 26) = 1;
  SafeDestroyWindow((HWND *)this + 14);
  result = 0LL;
  *((_DWORD *)this + 55) = 0;
  return result;
}
