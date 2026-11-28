/*
 * XREFs of UrbHandler_NotSupported @ 0x14001F7D0
 * Callers:
 *     Urb_USBPORTStyle_ProcessURB @ 0x140008010 (Urb_USBPORTStyle_ProcessURB.c)
 * Callees:
 *     WPP_RECORDER_SF_dq @ 0x140012CC4 (WPP_RECORDER_SF_dq.c)
 */

__int64 __fastcall UrbHandler_NotSupported(__int64 a1, _IRP *a2, __int64 a3)
{
  int v6; // [rsp+28h] [rbp-20h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = *(unsigned __int16 *)(a3 + 2);
    WPP_RECORDER_SF_dq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      6u,
      0xAu,
      (__int64)&WPP_37381017bc4f37187367ad98553ba188_Traceguids,
      v6,
      a3);
  }
  if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
    *(_DWORD *)(a3 - 68) = -1412628480;
  *(_DWORD *)(a3 + 4) = -1073738240;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = -1073741637;
  IofCompleteRequest(a2, 0);
  return 3221225659LL;
}
