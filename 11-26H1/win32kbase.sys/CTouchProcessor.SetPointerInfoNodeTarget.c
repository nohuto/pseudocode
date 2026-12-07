/*
 * XREFs of ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 * Callers:
 *     ?AdjustEdgyFrameInputDest@CTouchProcessor@@QEAAXPEAXUtagINPUTDEST@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetQFrameNonCoalescable@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     ?UpdateHistoryWithTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHH@Z
 *     __security_check_cookie
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::SetPointerInfoNodeTarget(
        CTouchProcessor *this,
        const struct CPointerInputFrame *a2,
        unsigned int a3,
        const struct CInputDest *a4,
        int a5,
        const struct tagPOINT *a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  struct CPointerInfoNode *v12; // rbx
  int v13; // edi
  unsigned __int64 v14; // rcx
  HWND WindowHandle; // rbp
  unsigned int v16; // edx
  unsigned int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v22[14]; // [rsp+60h] [rbp-D8h] BYREF
  char v23; // [rsp+D0h] [rbp-68h]

  v12 = CTouchProcessor::LookupNode(this, a2, a3);
  if ( (*((_DWORD *)PtiCurrent() + 340) & 0x2000LL) != 0
    || (v13 = 0, _bittest64((const signed __int64 *)PtiCurrent() + 170, 0x25u)) )
  {
    v13 = 1;
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid(v12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12041);
  }
  *((_DWORD *)v12 + 1) &= ~0x100u;
  *((_QWORD *)v12 + 24) = CInputDest::GetWindowHandle(a4);
  if ( *((_DWORD *)v12 + 111) )
  {
    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v14);
    if ( CInputDest::GetWindowHandle((struct CPointerInfoNode *)((char *)v12 + 352)) != WindowHandle )
    {
      memset(v22, 0, sizeof(v22));
      v23 = 0;
      CInputDest::SetupFromInputDestAndWindow(v22, (__int64)v12 + 352, WindowHandle, 1);
      CInputDest::operator=((__int64)v12 + 352, (__int64)v22, v18);
      if ( HIDWORD(v22[11]) )
      {
        HMAssignmentUnlock(&v22[10], v19, v20);
      }
    }
  }
  v16 = *(_DWORD *)v12 | 0x100;
  *((_DWORD *)v12 + 36) = a5;
  *(_DWORD *)v12 = v16;
  if ( a10 )
  {
    v16 |= 0x200u;
    *(_DWORD *)v12 = v16;
  }
  if ( !v13 )
  {
    if ( a10 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12081);
    }
    *(_DWORD *)v12 &= ~0x200u;
    v16 = *(_DWORD *)v12;
  }
  if ( a8 )
  {
    v16 = v16 & 0xFFFFF3FF | 0x400;
    *(_DWORD *)v12 = v16;
  }
  if ( a6 )
  {
    *(struct tagPOINT *)((char *)v12 + 148) = *a6;
  }
  if ( !v13 )
  {
    if ( (v16 & 0x20000) != 0 )
    {
      goto LABEL_18;
    }
    v14 = (unsigned int)(a7 << 17);
    v17 = (v16 ^ (a7 << 17)) & 0xFFFDFFFF;
    goto LABEL_17;
  }
  if ( (v16 & 0x40000) == 0 )
  {
    v14 = (unsigned int)(a7 << 18);
    v17 = (v16 ^ (a7 << 18)) & 0xFFFBFFFF;
LABEL_17:
    *(_DWORD *)v12 = v14 ^ v17;
  }
LABEL_18:
  if ( a9 && (unsigned int)CPointerInfoNode::GetHistoryCount(v12) > 1 )
  {
    CTouchProcessor::UpdateHistoryWithTarget(this, a2, v12, a4, a5, a6, a7, v13, a10);
  }
  if ( a7 )
  {
    if ( !v13 )
    {
      CTouchProcessor::SetQFrameNonCoalescable((CTouchProcessor *)v14, a2, v12);
    }
  }
}
