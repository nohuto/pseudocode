/*
 * XREFs of _lambda_dca200d5c2344c5574b877877a4db59a_::operator()
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___
 * Callees:
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAXAEBUtagRECT@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char *__fastcall lambda_dca200d5c2344c5574b877877a4db59a_::operator()(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  int v4; // eax
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  *(_OWORD *)v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 72))(a2, v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      258LL,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4,
      v6[0]);
  }
  return std::vector<tagRECT>::push_back(*a1, (__int128 *)v6);
}
