/*
 * XREFs of ?IsDetailsPaneIslandFocused@DetailsPaneHwndHost@@QEAAHXZ
 * Callers:
 *     ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DetailsPaneHwndHost::IsDetailsPaneIslandFocused(DetailsPaneHwndHost *this)
{
  __int64 v1; // rcx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 41);
  v3 = 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 64LL))(v1, &v3);
  return v3;
}
