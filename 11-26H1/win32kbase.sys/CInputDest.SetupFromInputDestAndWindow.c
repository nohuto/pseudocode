/*
 * XREFs of ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 * Callers:
 *     ?GenerateMessage@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@_KPEBUCPointerInputFrame@@IKHHVCInputDest@@@Z
 *     ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetPointerInfoNodeTargetInt@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?UpdatePointerInfoTarget@CTouchProcessor@@QEAAH_KUtagINPUTDEST@@HHPEAUtagPOINT@@2@Z
 * Callees:
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     HMAssignmentLock
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ValidateHbwnd
 *     ValidateHwndEx
 */

bool __fastcall CInputDest::SetupFromInputDestAndWindow(_QWORD *a1, __int64 a2, HWND a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  __int64 v12; // rax
  __int64 v13; // r8
  _QWORD v14[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 329);
  }
  if ( !*(_DWORD *)(a2 + 92) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 330);
  }
  if ( CInputDest::GetWindowHandle((CInputDest *)a2) == a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 331);
  }
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *((_OWORD *)a1 + 1) = *(_OWORD *)(a2 + 16);
  *((_OWORD *)a1 + 2) = *(_OWORD *)(a2 + 32);
  *((_OWORD *)a1 + 3) = *(_OWORD *)(a2 + 48);
  *((_OWORD *)a1 + 4) = *(_OWORD *)(a2 + 64);
  *((_OWORD *)a1 + 5) = *(_OWORD *)(a2 + 80);
  *((_OWORD *)a1 + 6) = *(_OWORD *)(a2 + 96);
  v10 = *((_DWORD *)a1 + 23);
  a1[10] = 0LL;
  if ( v10 == 2 )
  {
    if ( a4 == 2 )
    {
      v12 = ValidateHwndEx((__int64)a3, 1LL, 0LL);
      goto LABEL_16;
    }
    if ( a4 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 351);
    }
    LOBYTE(v8) = 1;
LABEL_15:
    v12 = HMValidateHandleNoSecure((__int64)a3, v8);
    goto LABEL_16;
  }
  if ( v10 != 1 )
  {
    goto LABEL_9;
  }
  if ( a4 != 2 )
  {
    if ( a4 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 363);
    }
    LOBYTE(v8) = 23;
    goto LABEL_15;
  }
  v12 = ValidateHbwnd((__int64)a3, v8, v9);
LABEL_16:
  if ( v12 )
  {
    v14[0] = a1 + 10;
    v14[1] = v12;
    HMAssignmentLock((__int64)v14, 0LL, v13);
    return a1[10] != 0LL;
  }
LABEL_9:
  memset(a1, 0, 0x78uLL);
  return a1[10] != 0LL;
}
