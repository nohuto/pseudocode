/*
 * XREFs of ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 * Callers:
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 * Callees:
 *     ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 *     ?ComputeMouseSystemStateForInterceptor@CMouseProcessor@@AEBA?AW4_INTERCEPTOR_MOUSE_SYSTEM_STATE@@AEBVMouseInputDataEx@1@@Z
 *     ?GetMouseCoordinateAbsolute@CMouseProcessor@@AEAAXJJKPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 *     ?GetPublicExtraInfo@MouseInputDataEx@CMouseProcessor@@QEBAKXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::PrepareDataForIntercept(
        CMouseProcessor *this,
        const struct CMouseProcessor::MouseInputDataEx *a2,
        __int64 a3,
        struct _MouseInterceptorData *a4)
{
  char v5; // bp
  __int64 v8; // rax
  unsigned int PublicExtraInfo; // eax
  char v10; // r8
  char v11; // r9
  __int64 v12; // rbp
  struct tagPOINT *UserSessionState; // rax
  struct tagPOINT v14; // [rsp+88h] [rbp+10h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  *((_WORD *)a4 + 12) = *((_WORD *)a2 + 1);
  v5 = a3;
  *((_WORD *)a4 + 13) = *((_WORD *)a2 + 2);
  *((_WORD *)a4 + 14) = *((_WORD *)a2 + 3);
  v8 = *((_QWORD *)a2 + 4);
  *(_QWORD *)a4 = v8;
  if ( !v8 )
  {
    v14.x = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7187);
  }
  *((_DWORD *)a4 + 2) = *((_DWORD *)a2 + 12);
  *((_QWORD *)a4 + 2) = *((_QWORD *)a2 + 7);
  if ( (*((_BYTE *)a2 + 2) & 1) != 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
    PublicExtraInfo = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
    CMouseProcessor::GetMouseCoordinateAbsolute(
      (__int64)this,
      *((unsigned int *)a2 + 3),
      *((unsigned int *)a2 + 4),
      v11,
      &v14,
      &v15,
      *((_QWORD *)a2 + 6),
      PublicExtraInfo,
      v10);
    *((struct tagPOINT *)a4 + 4) = v14;
  }
  else
  {
    *((_DWORD *)a4 + 8) = *((_DWORD *)a2 + 3);
    *((_DWORD *)a4 + 9) = *((_DWORD *)a2 + 4);
    if ( v5 )
    {
      v12 = *((_WORD *)a2 + 1) & 0x80;
      UserSessionState = (struct tagPOINT *)W32GetUserSessionState(this, a2);
      CMouseProcessor::ApplyAccelerationToDelta(
        this,
        *((unsigned int *)a4 + 8),
        *((unsigned int *)a4 + 9),
        UserSessionState[2544],
        (_WORD)v12 != 0,
        (struct _SUBPIXELS *)&v14,
        (int *)a4 + 8,
        (int *)a4 + 9);
    }
  }
  *((_DWORD *)a4 + 10) = CMouseProcessor::ComputeMouseSystemStateForInterceptor((__int64)this, (__int64)a2);
}
