/*
 * XREFs of ?_Stop@CProgressDialog@@AEAAJXZ @ 0x1803C62E4
 * Callers:
 *     ?Stop@CProgressDialog@@UEAAJXZ @ 0x1803C43E0 (-Stop@CProgressDialog@@UEAAJXZ.c)
 *     ?StopProgressDialog@CProgressDialog@@UEAAJXZ @ 0x1803C43F0 (-StopProgressDialog@CProgressDialog@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CProgressDialog::_Stop(CProgressDialog *this)
{
  HWND v2; // rcx
  __int64 result; // rax

  SafeRelease<IUpdatableItemSet>((__int64 *)this + 34);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 35);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 36);
  v2 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 30) = 1;
  SendMessageW(v2, 0x8001u, 0LL, 0LL);
  result = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
