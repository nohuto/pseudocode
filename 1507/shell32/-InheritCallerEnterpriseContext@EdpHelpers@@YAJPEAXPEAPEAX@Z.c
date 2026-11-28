/*
 * XREFs of ?InheritCallerEnterpriseContext@EdpHelpers@@YAJPEAXPEAPEAX@Z @ 0x1803F7024
 * Callers:
 *     sub_1803F29B4 @ 0x1803F29B4 (sub_1803F29B4.c)
 * Callees:
 *     ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1803F92F0 (-Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall EdpHelpers::InheritCallerEnterpriseContext(EdpHelpers *this, _QWORD *a2, void **a3)
{
  int v5; // eax
  void *v6; // rdx
  unsigned int v7; // r8d
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( (unsigned int)EdpGetIsManaged(this) && (v5 = SrpInheritEnterpriseContext(this, a2), v5 < 0) )
    return wil::details::in1diag3::Return_NtStatusPreRelease(retaddr, v6, v7, (const char *)(unsigned int)v5, v9);
  else
    return 0LL;
}
