/*
 * XREFs of ?TabletModeToast_Initialize@@YAJXZ @ 0x1800D4660
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800BB054 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NXZ @ 0x180361F2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_3395070266@@@details@wil@@QEAA_NX.c)
 */

__int64 TabletModeToast_Initialize(void)
{
  const char *v1; // r9
  __int64 v2; // rdx
  DWORD v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD ExitCode; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hHandle; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_3395070266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_3395070266>::GetImpl'::`2'::impl) )
    return 0LL;
  hHandle = 0LL;
  if ( !SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)s_RegisterClassObjectThread, 0LL, 0x1000u, 0LL, &hHandle) )
  {
    v2 = 473LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v2,
             (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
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
             (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
             v1);
  }
  CloseHandle(hHandle);
  v3 = ExitCode;
  if ( (ExitCode & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DE,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)ExitCode);
  return v3;
}
