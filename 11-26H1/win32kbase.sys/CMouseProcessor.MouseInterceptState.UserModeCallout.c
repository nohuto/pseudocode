/*
 * XREFs of ?UserModeCallout@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 * Callers:
 *     ?CallInterceptor@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?InvokeMarshaledInterceptRequest@MouseInterceptState@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     IsInputProcessingActivated
 *     memset
 */

__int64 __fastcall CMouseProcessor::MouseInterceptState::UserModeCallout(
        struct W32_PUSH_LOCK *a1,
        __int128 *a2,
        unsigned int *a3)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 UserSessionState; // rax
  __int64 v19; // r8
  unsigned int v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rdx
  void **v24[4]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v25[20]; // [rsp+40h] [rbp-69h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(v24, "MouseInterceptionCallout", 0LL);
  W32ReleasePushLockExclusiveEx(a1);
  memset(v25, 0, sizeof(v25));
  v6 = *a2;
  memset(&v24[1], 0, 20);
  v7 = a2[1];
  *(_OWORD *)&v25[1] = v6;
  v25[0] = 0x100000000LL;
  v8 = a2[2];
  *(_OWORD *)&v25[3] = v7;
  *(_OWORD *)&v25[5] = v8;
  *(_OWORD *)&v25[7] = *(_OWORD *)&v24[1];
  LODWORD(v25[9]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
  if ( IsInputProcessingActivated(v10, v9, v11) && *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 17416) )
  {
    UserSessionState = W32GetUserSessionState(v16, v15, v17);
    InputExtensibilityCallout::CallUserModeLockFree(
      *(InputExtensibilityCallout **)(UserSessionState + 17416),
      (struct _CLIENT_DEVICE_NOTIFICATION *)v25,
      v19);
  }
  v20 = v25[9];
  *(_OWORD *)a3 = *(_OWORD *)&v25[7];
  a3[4] = v20;
  v21 = *a3;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)a1);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v24, v22);
  return v21;
}
