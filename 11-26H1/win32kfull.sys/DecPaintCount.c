/*
 * XREFs of DecPaintCount
 * Callers:
 *     ?ClrFTrueVis@@YAXPEAUtagWND@@@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     InternalInvalidate3
 *     xxxBeginPaint
 *     xxxDoPaint
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     <none>
 */

__int64 __fastcall DecPaintCount(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(v1 + 632))-- == 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v1 + 480) + 8LL), 0xFFFFFFDF);
    result = *(_QWORD *)(v1 + 480);
    _InterlockedAnd((volatile signed __int32 *)(result + 4), 0xFFFFFFDF);
  }
  return result;
}
