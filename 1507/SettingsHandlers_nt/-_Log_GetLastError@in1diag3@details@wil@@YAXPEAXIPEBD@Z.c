/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C5C94
 * Callers:
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800BBD64 (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 *     ?LaunchColorCalibration@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BFDC0 (-LaunchColorCalibration@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?IsRTL@RTLUtils@SystemSettings@@YA_NXZ @ 0x180182930 (-IsRTL@RTLUtils@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x1800C0CE0 (-ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError(this, a2, a3, a4, v4, retaddr, 3);
}
