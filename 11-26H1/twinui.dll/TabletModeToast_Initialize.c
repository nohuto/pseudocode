/*
 * XREFs of ?TabletModeToast_Initialize@@YAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 TabletModeToast_Initialize(void)
{
  const char *v1; // r9
  __int64 v2; // rdx
  DWORD v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD ExitCode; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3395070266>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3395070266>::GetImpl'::`2'::impl) )
  {
    return 0LL;
  }
  hHandle = 0LL;
  if ( !SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)s_RegisterClassObjectThread, 0LL, 0x1000u, 0LL, &hHandle) )
  {
    v2 = 473LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v2,
             (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
             v1);
  }
  WaitForSingleObject(hHandle, 0xFFFFFFFF);
  ExitCode = 0;
  if ( !GetExitCodeThread(hHandle, &ExitCode) )
  {
    v2 = 476LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v2,
             (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
             v1);
  }
  CloseHandle(hHandle);
  v3 = ExitCode;
  if ( (ExitCode & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      478LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)ExitCode);
  }
  return v3;
}
