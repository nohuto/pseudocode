/*
 * XREFs of ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x18034D470
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18034D7AC (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18014F0D8 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18034D3CC (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenTimer::_MaxLifetimeTimerFired(CSplashScreenTimer *this)
{
  const WCHAR *v2; // r8
  HANDLE v3; // rsi
  int started; // ebx
  __int64 v5; // rbx
  struct CCrashDetector::CHandler *v6; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  struct CCrashDetector::CHandler *v9; // [rsp+38h] [rbp+10h]

  v2 = (const WCHAR *)*((_QWORD *)this + 12);
  if ( !v2 )
    return (unsigned int)CSplashScreenTimer::_Dismiss(this);
  v3 = OpenEventW(0x100000u, 0, v2);
  v8 = v3;
  if ( v3 || (started = ResultFromKnownLastError(), started >= 0) )
  {
    v5 = *((_QWORD *)this + 13);
    v8 = 0LL;
    v6 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v6;
    if ( v6 )
    {
      *(_QWORD *)v6 = off_180405FE8;
      *((_QWORD *)v6 + 1) = v5;
    }
    started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring((char *)this + 128, v3, v6);
  }
  CAutoHandle<void *>::~CAutoHandle<void *>(&v8);
  if ( started < 0 )
    return (unsigned int)CSplashScreenTimer::_Dismiss(this);
  return (unsigned int)started;
}
