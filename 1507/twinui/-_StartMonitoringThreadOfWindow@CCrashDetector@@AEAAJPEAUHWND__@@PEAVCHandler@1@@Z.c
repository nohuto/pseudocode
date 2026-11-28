/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x180531500
 * Callers:
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x1803F6D30 (-SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z.c)
 *     ??$StartMonitoringThreadOfWindow@V_lambda_7968f597f153397f5f4b23d05be4ca42_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_7968f597f153397f5f4b23d05be4ca42_@@@Z @ 0x1804101E0 (--$StartMonitoringThreadOfWindow@V_lambda_7968f597f153397f5f4b23d05be4ca42_@@@CCrashDetector@@QE.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x18042F350 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 *     ??$StartMonitoringThreadOfWindow@V_lambda_9288dc98f5d86878574f2a2d9c069049_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_9288dc98f5d86878574f2a2d9c069049_@@@Z @ 0x1804861A4 (--$StartMonitoringThreadOfWindow@V_lambda_9288dc98f5d86878574f2a2d9c069049_@@@CCrashDetector@@QE.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCHandler@CCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180011BC0 (-Release@-$CTSmartObj@PEAVCHandler@CCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Pol.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x1800155D4 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        char *pv,
        HWND hWnd,
        struct CCrashDetector::CHandler *a3)
{
  bool v3; // zf
  signed int Error; // ebx
  DWORD WindowThreadProcessId; // edi
  HANDLE v8; // rax
  signed int started; // eax
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, __int64); // [rsp+50h] [rbp+18h] BYREF

  v3 = *((_QWORD *)pv + 2) == 0LL;
  v12 = (__int64 (__fastcall ***)(_QWORD, __int64))a3;
  if ( v3 )
  {
    WindowThreadProcessId = GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v8 = OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v8 )
      {
        v12 = 0LL;
        started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, v8, a3);
      }
      else
      {
        started = ResultFromKnownLastError();
      }
      Error = started;
    }
  }
  else
  {
    Error = -2147418113;
  }
  CTSmartObj<CCrashDetector::CHandler *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(&v12);
  return (unsigned int)Error;
}
