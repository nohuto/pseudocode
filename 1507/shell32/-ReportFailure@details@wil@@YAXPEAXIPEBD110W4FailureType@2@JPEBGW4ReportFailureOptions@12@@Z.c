/*
 * XREFs of ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18008A3D4
 * Callers:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18008A388 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z @ 0x18031B400 (-ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x1803CEF04 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 *     ?ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z @ 0x1803F9210 (-ReportFailure_NtStatus@details@wil@@YAJPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180570188 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x1805A1DA8 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 * Callees:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18008A4A0 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800AE72C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18016463C (_CxxThrowException_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

__int64 __fastcall wil::details::ReportFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  bool v7; // bl
  __int64 result; // rax
  _BYTE pExceptionObject[144]; // [rsp+80h] [rbp-1558h] BYREF
  __int64 v10; // [rsp+110h] [rbp-14C8h]
  __int64 v11; // [rsp+118h] [rbp-14C0h]
  _BYTE v12[144]; // [rsp+120h] [rbp-14B8h] BYREF
  unsigned __int16 v13[2048]; // [rsp+5B0h] [rbp-1028h] BYREF

  v7 = !a7 && wil::details::g_pfnThrowPlatformException;
  result = wil::details::LogFailure(a1, a2, a3, a4, a5, a6, a7);
  if ( a7 == 4 )
    __fastfail(7u);
  if ( !a7 )
  {
    if ( v7 )
      ((void (__stdcall *)(const struct wil::FailureInfo *, const unsigned __int16 *))wil::details::g_pfnThrowPlatformException)(
        (const struct wil::FailureInfo *)v12,
        v13);
    v10 = 0LL;
    v11 = 0LL;
    wil::StoredFailureInfo::SetFailureInfo(
      (wil::StoredFailureInfo *)pExceptionObject,
      (const struct wil::FailureInfo *)v12);
    throw (wil::ResultException *)pExceptionObject;
  }
  return result;
}
