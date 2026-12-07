/*
 * XREFs of ?Marshal@MouseInterceptState@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 * Callers:
 *     ?CallInterceptor@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 * Callees:
 *     ?IsCurrentInputDesktopInterceptable@MouseInterceptState@CMouseProcessor@@AEBA_NXZ
 *     ?PrepareForMarshaling@MouseInterceptState@CMouseProcessor@@AEAA_NPEBU_MouseInterceptorData@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?WaitForCallout@MarshalSync@MouseInterceptState@CMouseProcessor@@QEAA_NPEAU_KTHREAD@@@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::MouseInterceptState::Marshal(
        __int64 a1,
        const struct _MouseInterceptorData *a2,
        unsigned int *a3)
{
  __int64 v5; // rcx
  int (*v6)(void); // rax
  __int64 v7; // rcx
  unsigned int (*v8)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned __int64 *v13; // rdi
  struct _KTHREAD *v14; // rbx
  bool v15; // bl
  _OWORD v17[3]; // [rsp+20h] [rbp-38h] BYREF

  if ( CMouseProcessor::MouseInterceptState::PrepareForMarshaling((CMouseProcessor::MouseInterceptState *)a1, a2) )
  {
    v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 48) + 6616LL);
    if ( v6 )
    {
      if ( v6() >= 0 )
      {
        v8 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7) + 48) + 6624LL);
        if ( v8 )
        {
          if ( v8() )
          {
            v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 19944);
            v13 = (unsigned __int64 *)(v12 + 8);
            KeEnterCriticalRegion();
            ExAcquirePushLockSharedEx((PULONG_PTR)(v12 + 8), 0);
            v14 = *(struct _KTHREAD **)(v12 + 32);
            ExReleasePushLockSharedEx(v13, 0);
            KeLeaveCriticalRegion();
            if ( !v14 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9713);
            }
            W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1);
            v15 = CMouseProcessor::MouseInterceptState::MarshalSync::WaitForCallout(
                    (CMouseProcessor::MouseInterceptState::MarshalSync *)(a1 + 104),
                    v14);
            W32AcquirePushLockExclusiveEx((PULONG_PTR)a1);
            if ( !v15
              || !CMouseProcessor::MouseInterceptState::IsCurrentInputDesktopInterceptable((CMouseProcessor::MouseInterceptState *)a1) )
            {
              memset(v17, 0, 20);
              *(_OWORD *)(a1 + 80) = v17[0];
              *(_DWORD *)(a1 + 96) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
            }
          }
        }
      }
    }
  }
  *(_OWORD *)a3 = *(_OWORD *)(a1 + 80);
  a3[4] = *(_DWORD *)(a1 + 96);
  return *a3;
}
