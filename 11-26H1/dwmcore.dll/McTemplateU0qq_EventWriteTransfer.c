/*
 * XREFs of McTemplateU0qq_EventWriteTransfer
 * Callers:
 *     ?AddHwProtectedResource@CD2DContext@@IEAAXXZ
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?OnInput@CManipulationManager@@IEAAXXZ
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 *     ?RemoveHwProtectedResource@CD2DContext@@IEAAXXZ
 *     ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG __fastcall McTemplateU0qq_EventWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  int *v6; // [rsp+40h] [rbp-38h]
  __int64 v7; // [rsp+48h] [rbp-30h]
  int *v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+90h] [rbp+18h] BYREF
  int v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v10 = a3;
  v7 = 4LL;
  v6 = &v10;
  v9 = 4LL;
  v8 = &v11;
  return McGenEventWrite_EventWriteTransfer(a1, a2, a3, 3u, &v5);
}
