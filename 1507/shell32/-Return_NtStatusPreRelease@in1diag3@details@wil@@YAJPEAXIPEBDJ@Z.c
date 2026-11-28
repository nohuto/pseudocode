/*
 * XREFs of ?Return_NtStatusPreRelease@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1803F92F0
 * Callers:
 *     ?InheritCallerEnterpriseContext@EdpHelpers@@YAJPEAXPEAPEAX@Z @ 0x1803F7024 (-InheritCallerEnterpriseContext@EdpHelpers@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x1803F9210 (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_NtStatusPreRelease(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_NtStatus((__int64)this, a2, a3, (__int64)a4, v5, retaddr, v6, (unsigned int)a4);
}
