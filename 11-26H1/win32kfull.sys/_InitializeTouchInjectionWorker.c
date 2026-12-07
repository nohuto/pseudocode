/*
 * XREFs of _InitializeTouchInjectionWorker
 * Callers:
 *     ?RealizePendingRecreateTouchInjectionDevices@@YAHPEAUtagPROCESSINFO@@H@Z
 *     NtUserInitializeTouchInjection
 * Callees:
 *     CleanupInjectedTouchProcess
 *     CreatePseudoDigitizerDevice
 *     UserSetLastError
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall InitializeTouchInjectionWorker(unsigned int a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 PseudoDigitizerDevice; // r15
  __int64 v11; // rax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  _QWORD *v15; // r14
  __int64 v16; // rcx
  int v17; // edx
  __int64 v18; // r8
  __int64 v19; // rsi
  __int128 v20; // xmm0
  __int64 v21; // rax
  _QWORD v23[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  v5 = a1;
  v7 = ((unsigned __int64)(5000LL * gliQpcFreq) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  gullTouchInjectionMaxTimeOffset = (v7 + ((unsigned __int64)(5000LL * gliQpcFreq - v7) >> 1)) >> 9;
  if ( *(_QWORD *)(a3 + 872) )
  {
    CleanupInjectedTouchProcess(a3);
  }
  v8 = Win32AllocPoolWithQuotaZInit(104LL, 1953067861LL);
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_12;
  }
  PseudoDigitizerDevice = CreatePseudoDigitizerDevice(v5, a2, v8);
  if ( !PseudoDigitizerDevice )
  {
    goto LABEL_12;
  }
  if ( !*(_QWORD *)(a3 + 872) )
  {
    v11 = Win32AllocPoolWithQuotaZInit(16LL, 1953067861LL);
    v15 = (_QWORD *)v11;
    if ( !v11 )
    {
LABEL_12:
      UserSetLastError(14);
      return 0LL;
    }
    *(_QWORD *)(v11 + 8) = a3;
    v16 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20432);
    *v15 = v16;
    *(_QWORD *)(W32GetUserSessionState(v16, v17, v18) + 20432) = v15;
  }
  *(_QWORD *)(a3 + 872) = v9;
  v23[0] = v9 + 16;
  v23[1] = PseudoDigitizerDevice;
  HMAssignmentLock((__int64)v23, 0LL);
  v19 = v5;
  v20 = *(_OWORD *)(*(_QWORD *)(PseudoDigitizerDevice + 480) + 160LL);
  *(_DWORD *)(v9 + 24) = a2;
  *(_DWORD *)(v9 + 28) = v5;
  *(_OWORD *)v9 = v20;
  v21 = Win32AllocPoolWithQuotaZInit(12 * v5, 1953067861LL);
  if ( !v21 )
  {
    goto LABEL_12;
  }
  *(_QWORD *)(v9 + 80) = v21;
  if ( (_DWORD)v5 )
  {
    do
    {
      v4 += 12LL;
      *(_DWORD *)(*(_QWORD *)(v9 + 80) + v4 - 4) = 0x40000;
      --v19;
    }
    while ( v19 );
  }
  return 1LL;
}
