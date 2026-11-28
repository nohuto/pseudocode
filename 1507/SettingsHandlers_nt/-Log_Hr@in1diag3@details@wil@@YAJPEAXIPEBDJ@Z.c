/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180090D6C
 * Callers:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180093400 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _CDisplayDataSingleton::ClearWin8DPIScalingValue_::_1_::catch$0 @ 0x1800BA0F7 (_CDisplayDataSingleton--ClearWin8DPIScalingValue_--_1_--catch$0.c)
 *     _CDisplayDataSingleton::IsWin8DPIScalingChangePending_::_1_::catch$0 @ 0x1800BFA24 (_CDisplayDataSingleton--IsWin8DPIScalingChangePending_--_1_--catch$0.c)
 *     _CDisplayDataSingleton::LaunchAdapterProperties_::_1_::catch$0 @ 0x1800BFD7B (_CDisplayDataSingleton--LaunchAdapterProperties_--_1_--catch$0.c)
 *     __lambda_b059958f2409b7571267f90d67606ca3_::operator()_::_1_::catch$0 @ 0x1801BD84D (__lambda_b059958f2409b7571267f90d67606ca3_--operator()_--_1_--catch$0.c)
 *     __lambda_bb7706d2966e54d023699237501ae0f1_::operator()_::_1_::catch$0 @ 0x1801BD94D (__lambda_bb7706d2966e54d023699237501ae0f1_--operator()_--_1_--catch$0.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800242C0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 3, (unsigned int)a4);
  return v4;
}
