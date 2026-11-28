/*
 * XREFs of ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKKPEAJ@Z @ 0x1400A9CA8
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400A9ABC (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     WaitForSingleObject_0 @ 0x140056D5B (WaitForSingleObject_0.c)
 */

__int64 __fastcall AicpAsyncFinishCall(PRPC_ASYNC_STATE pAsync, __int64 a2, __int64 a3, DWORD a4)
{
  DWORD v4; // ebx
  unsigned __int32 v6; // eax
  DWORD Reply; // [rsp+40h] [rbp+18h] BYREF

  Reply = 0;
  v4 = a4;
  if ( !a4 )
    v4 = WaitForSingleObject_0(pAsync->u.APC.NotificationRoutine, 0xFFFFFFFF);
  if ( v4 == 258 )
  {
    RpcAsyncCancelCall(pAsync, 1);
    WaitForSingleObject_0(pAsync->u.APC.NotificationRoutine, 0xFFFFFFFF);
  }
  v6 = RpcAsyncCompleteCall(pAsync, &Reply);
  if ( !v4 )
  {
    v4 = Reply;
    if ( v6 )
      return v6;
  }
  return v4;
}
