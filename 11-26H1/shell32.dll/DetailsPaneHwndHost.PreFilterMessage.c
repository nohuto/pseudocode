/*
 * XREFs of ?PreFilterMessage@DetailsPaneHwndHost@@QEAA_NPEAUtagMSG@@@Z
 * Callers:
 *     ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall DetailsPaneHwndHost::PreFilterMessage(DetailsPaneHwndHost *this, struct tagMSG *a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 41);
  v4 = 0;
  (*(void (__fastcall **)(__int64, struct tagMSG *, int *))(*(_QWORD *)v2 + 80LL))(v2, a2, &v4);
  return v4 != 0;
}
