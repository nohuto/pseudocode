/*
 * XREFs of ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180282DE0
 * Callers:
 *     ?SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z @ 0x1800316F0 (-SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x1801C8020 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_Win32(
           (__int64)this,
           a2,
           (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
           (__int64)a4,
           v5,
           retaddr,
           1,
           (int)a4);
}
