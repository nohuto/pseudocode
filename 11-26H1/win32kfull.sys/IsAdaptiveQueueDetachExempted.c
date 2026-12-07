/*
 * XREFs of IsAdaptiveQueueDetachExempted
 * Callers:
 *     ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     EditionMouseMoveShellResilience
 *     IsShellFrameHangResilient
 *     PostInputMessage
 * Callees:
 *     ?IsDebuggerAttached@@YA_NPEBUtagPROCESSINFO@@@Z
 *     IsIAMThread
 */

__int64 __fastcall IsAdaptiveQueueDetachExempted(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 1640);
  if ( !v3 )
  {
    return 1LL;
  }
  v4 = *(_QWORD *)(v3 + 112);
  if ( v4 )
  {
    if ( IsIAMThread(*(_QWORD *)(v4 + 16)) )
    {
      return 1LL;
    }
  }
  if ( IsDebuggerAttached(*(const struct tagPROCESSINFO **)(a1 + 456)) )
  {
    return 1LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 1640) + 112LL);
  if ( !v5 )
  {
    return 0LL;
  }
  LOBYTE(v2) = IsDebuggerAttached(*(const struct tagPROCESSINFO **)(*(_QWORD *)(v5 + 16) + 456LL)) != 0;
  return v2;
}
