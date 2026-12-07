/*
 * XREFs of ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ??0EventTime@CMouseProcessor@@QEAA@_K000@Z
 *     ?ContainsMotionData@MouseInputDataEx@CMouseProcessor@@QEBA_NXZ
 */

__int64 __fastcall CMouseProcessor::MouseInputDataEx::MouseInputDataEx(__int64 a1, __int128 *a2, int a3, int a4)
{
  LARGE_INTEGER PerformanceCounter; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  _OWORD v13[2]; // [rsp+50h] [rbp-38h] BYREF

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  CMouseProcessor::EventTime::EventTime(
    (CMouseProcessor::EventTime *)v13,
    (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
   * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
    PerformanceCounter.QuadPart,
    PerformanceCounter.QuadPart,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = a4;
  *(_DWORD *)(a1 + 92) = 0;
  *(_OWORD *)(a1 + 24) = 0uLL;
  v9 = v13[0];
  *(_QWORD *)(a1 + 40) = 0LL;
  v10 = v13[1];
  *(_OWORD *)(a1 + 48) = v9;
  v11 = *a2;
  *(_OWORD *)(a1 + 64) = v10;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)&v10 = *((_QWORD *)a2 + 2);
  *(_OWORD *)a1 = v11;
  *(_DWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 16) = v10;
  if ( !CMouseProcessor::MouseInputDataEx::ContainsMotionData((CMouseProcessor::MouseInputDataEx *)a1) )
  {
    *(_DWORD *)(a1 + 88) |= 8u;
  }
  *(_DWORD *)(a1 + 104) = a3;
  return a1;
}
