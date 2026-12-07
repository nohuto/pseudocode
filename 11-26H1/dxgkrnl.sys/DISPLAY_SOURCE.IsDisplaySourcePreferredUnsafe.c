/*
 * XREFs of ?IsDisplaySourcePreferredUnsafe@DISPLAY_SOURCE@@QEAAEI@Z
 * Callers:
 *     ?CheckAndUpdateMultiPlaneOverlayFromInternalState@@YA_NIIPEAVCIFlipPresentHistoryTokenData@@_NPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAUtagRECT@@@Z
 * Callees:
 *     ?GetLatestPlaneConfigInternal@DISPLAY_SOURCE@@QEAAPEAU_DISPLAY_PLANE_CONFIG@@I@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DISPLAY_SOURCE::IsDisplaySourcePreferredUnsafe(DISPLAY_SOURCE *this, unsigned int a2)
{
  char v4; // bl
  struct _DISPLAY_PLANE_CONFIG *LatestPlaneConfigInternal; // rax

  v4 = 1;
  if ( *(struct _KTHREAD **)(*((_QWORD *)this + 1) + 648LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9899;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsDisplayStateMutexOwner()",
      9899LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LatestPlaneConfigInternal = DISPLAY_SOURCE::GetLatestPlaneConfigInternal(this, a2);
  if ( !LatestPlaneConfigInternal || (*((_BYTE *)LatestPlaneConfigInternal + 8) & 0x81) != 0x81 )
  {
    return 0;
  }
  return v4;
}
