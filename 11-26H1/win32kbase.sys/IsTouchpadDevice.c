/*
 * XREFs of IsTouchpadDevice
 * Callers:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 * Callees:
 *     HMValidateHandleNoSecure
 */

bool __fastcall IsTouchpadDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  bool result; // al

  result = a1
        && (LOBYTE(a2) = 19, (v2 = HMValidateHandleNoSecure(a1, a2)) != 0)
        && (*(_DWORD *)(v2 + 184) & 0x80u) != 0
        && (v3 = *(_QWORD *)(v2 + 480)) != 0
        && *(_DWORD *)(v3 + 24) == 7;
  return result;
}
