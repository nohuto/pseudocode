/*
 * XREFs of ?SetPointerInfoNodeTargetInt@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 * Callers:
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 *     ?UpdateHistoryWithTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHH@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     __security_check_cookie
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::SetPointerInfoNodeTargetInt(
        CTouchProcessor *this,
        struct CPointerInfoNode *a2,
        const struct CInputDest *a3,
        int a4,
        const struct tagPOINT *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  CInputDest *v12; // rcx
  HWND WindowHandle; // rsi
  unsigned int v14; // edx
  int v15; // ecx
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20[14]; // [rsp+30h] [rbp-B8h] BYREF
  char v21; // [rsp+A0h] [rbp-48h]

  if ( !(unsigned int)CPointerInfoNode::IsValid(a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12041);
  }
  *((_DWORD *)a2 + 1) &= ~0x100u;
  *((_QWORD *)a2 + 24) = CInputDest::GetWindowHandle(a3);
  if ( *((_DWORD *)a2 + 111) )
  {
    WindowHandle = CInputDest::GetWindowHandle(v12);
    if ( CInputDest::GetWindowHandle((struct CPointerInfoNode *)((char *)a2 + 352)) != WindowHandle )
    {
      memset(v20, 0, sizeof(v20));
      v21 = 0;
      CInputDest::SetupFromInputDestAndWindow(v20, (__int64)a2 + 352, WindowHandle, 1);
      CInputDest::operator=((__int64)a2 + 352, (__int64)v20, v17);
      if ( HIDWORD(v20[11]) )
      {
        HMAssignmentUnlock(&v20[10], v18, v19);
      }
    }
  }
  v14 = *(_DWORD *)a2 | 0x100;
  *((_DWORD *)a2 + 36) = a4;
  *(_DWORD *)a2 = v14;
  if ( a9 )
  {
    v14 |= 0x200u;
    *(_DWORD *)a2 = v14;
  }
  if ( !a8 )
  {
    if ( a9 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12081);
    }
    *(_DWORD *)a2 &= ~0x200u;
    v14 = *(_DWORD *)a2;
  }
  if ( a7 )
  {
    v14 = v14 & 0xFFFFF3FF | 0x400;
    *(_DWORD *)a2 = v14;
  }
  if ( a5 )
  {
    *(struct tagPOINT *)((char *)a2 + 148) = *a5;
  }
  if ( a8 )
  {
    if ( (v14 & 0x40000) != 0 )
    {
      return;
    }
    v15 = a6 << 18;
    v16 = (v14 ^ (a6 << 18)) & 0xFFFBFFFF;
    goto LABEL_15;
  }
  if ( (v14 & 0x20000) == 0 )
  {
    v15 = a6 << 17;
    v16 = (v14 ^ (a6 << 17)) & 0xFFFDFFFF;
LABEL_15:
    *(_DWORD *)a2 = v15 ^ v16;
  }
}
