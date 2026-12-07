/*
 * XREFs of ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KI@Z
 *     ?GetNextInputStreamToken@CInputStreamTokenGenerator@CSpatialProcessor@@SAKXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?MouseSpeedHitTest@CMouseProcessor@@CA?AUtagINPUTDEST@@PEAUtagPOINT@@PEBU_SUBPIXELS@@GG_KKPEAXW4DIT_HITTESTATTRIBUTES@@KPEAHPEAU_InputHitTestResult@@@Z
 *     ?SpeedHitTest@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@1AEBVCInputDest@@K_N@Z
 *     ?UpdateTargetForCapture@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CInputDest *__fastcall CMouseProcessor::MouseHitTest(
        __int64 a1,
        struct CInputDest *a2,
        struct tagPOINT *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        LONG *a7)
{
  LONG v8; // r13d
  struct tagPOINT v9; // rax
  char v13; // di
  __int64 v14; // rcx
  int v15; // r14d
  int *v16; // rbx
  int v17; // r12d
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r15d
  __int64 v21; // rdi
  int v22; // esi
  __int64 v23; // r14
  __int16 v24; // bx
  __int16 v25; // ax
  struct tagPOINT *v26; // rdi
  _OWORD *v27; // rax
  struct CInputDest *v28; // rbx
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  LONG *v35; // rcx
  HWND WindowHandle; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // [rsp+38h] [rbp-C8h]
  int v41; // [rsp+64h] [rbp-9Ch] BYREF
  _QWORD *v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+70h] [rbp-90h]
  struct tagPOINT *v44; // [rsp+78h] [rbp-88h]
  struct CInputDest *v45; // [rsp+80h] [rbp-80h]
  LONG *v46; // [rsp+88h] [rbp-78h]
  struct tagPOINT v47; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v48[7]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v49[7]; // [rsp+110h] [rbp+10h] BYREF
  _DWORD v50[28]; // [rsp+180h] [rbp+80h] BYREF

  v8 = 0;
  v9 = *a3;
  v43 = a4;
  v44 = a3;
  v45 = a2;
  v42 = (_QWORD *)a5;
  v46 = a7;
  v47 = v9;
  if ( a7 )
  {
    *a7 = 0;
  }
  v13 = 1;
  if ( (a6 & 1) != 0 )
  {
    CSpatialProcessor::CheckAndSendPointerPositionEffectsUpdate(
      (CSpatialProcessor *)a1,
      4LL,
      *a3,
      *(_QWORD *)(*(_QWORD *)(a5 + 8) + 96LL),
      0);
    CInputDest::CInputDest(a2, (const struct CInputDest *)(a1 + 4296));
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4416), 1, 1) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7526);
    }
    ApiSetEditionPhysicalToLogicalDPIPointWithInputDestHint((__int64 *)a3, (__int64)*a3, a4, (__int64)a2);
    WindowHandle = CInputDest::GetWindowHandle(a2);
    InputTraceLogging::Mouse::UpdateTargetForCapture(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 96LL), WindowHandle, v38, v39);
    return a2;
  }
  else
  {
    v14 = *(_QWORD *)(*(_QWORD *)(a5 + 8) + 96LL);
    *(_QWORD *)(a1 + 16) = v14;
    *(_QWORD *)(a1 + 24) = 4LL;
    if ( a6 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7544);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4416), 1, 1) )
    {
      v15 = 512;
    }
    else
    {
      v13 = 0;
      v15 = 0;
    }
    if ( *(_DWORD *)(a5 + 16) == 3 )
    {
      *(_DWORD *)(a1 + 4172) = CSpatialProcessor::CInputStreamTokenGenerator::GetNextInputStreamToken(
                                 v14,
                                 (__int64)a2,
                                 (__int64)a3);
    }
    else if ( !v13 )
    {
      *(_DWORD *)(a1 + 4168) = CSpatialProcessor::CInputStreamTokenGenerator::GetNextInputStreamToken(
                                 v14,
                                 (__int64)a2,
                                 (__int64)a3);
    }
    v41 = 0;
    memset(v50, 0, sizeof(v50));
    if ( *(_DWORD *)(a5 + 16) == 3 )
    {
      v16 = (int *)(a1 + 4172);
    }
    else
    {
      v16 = (int *)(a1 + 4168);
    }
    v17 = *v16;
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a5 + 16LL))(a5);
    v19 = *(_QWORD *)(a5 + 8);
    v20 = v15 | v18;
    v21 = *(_QWORD *)(v19 + 8);
    v22 = *(_DWORD *)(v19 + 88);
    v23 = *(_QWORD *)(v19 + 96);
    v24 = (*(__int64 (__fastcall **)(_QWORD *))(*v42 + 8LL))(v42);
    v25 = (*(__int64 (__fastcall **)(_QWORD *))*v42)(v42);
    v40 = v21;
    v26 = v44;
    v27 = CMouseProcessor::MouseSpeedHitTest(
            v49,
            (__int64 *)v44,
            v43,
            v25,
            v24,
            v23,
            v22,
            v40,
            v20,
            v17,
            &v41,
            (__int64)v50);
    v28 = v45;
    v29 = v27[1];
    v48[0] = *v27;
    v30 = v27[2];
    v48[1] = v29;
    v31 = v27[3];
    v48[2] = v30;
    v32 = v27[4];
    v48[3] = v31;
    v33 = v27[5];
    v48[4] = v32;
    v34 = v27[6];
    v48[5] = v33;
    v48[6] = v34;
    CInputDest::CInputDest(v45, (const struct tagINPUTDEST *)v48);
    v35 = v46;
    if ( v46 )
    {
      *v46 = v50[20];
    }
    if ( v35 )
    {
      v8 = *v35;
    }
    InputTraceLogging::Mouse::SpeedHitTest(*(void **)(v42[1] + 96LL), &v47, v26, v28, v8, v41 != 0);
    return v28;
  }
}
