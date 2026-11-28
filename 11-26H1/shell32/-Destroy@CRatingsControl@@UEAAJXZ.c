/*
 * XREFs of ?Destroy@CRatingsControl@@UEAAJXZ @ 0x1804437F0
 * Callers:
 *     ?Destroy@CRatingsControl@@W7EAAJXZ @ 0x180443830 (-Destroy@CRatingsControl@@W7EAAJXZ.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180094DFC (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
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
