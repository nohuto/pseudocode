/*
 * XREFs of UrbHandler_GetCurrentFrame @ 0x140008FA0
 * Callers:
 *     <none>
 * Callees:
 *     Controller_GetCurrentFrameNumber @ 0x1400090A0 (Controller_GetCurrentFrameNumber.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UrbHandler_GetCurrentFrame(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rax
  int CurrentFrameNumber; // ebx
  int v7; // eax
  unsigned int v8; // ecx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a3 + 8),
         off_14002C8C0);
  CurrentFrameNumber = Controller_GetCurrentFrameNumber(*(_QWORD *)(v5 + 24), &v10);
  if ( CurrentFrameNumber >= 0 )
  {
    v7 = v10;
  }
  else
  {
    v7 = 0;
    v10 = 0;
  }
  *(_DWORD *)(a3 + 24) = v7;
  switch ( CurrentFrameNumber )
  {
    case -1073741810:
      v8 = -1073713152;
      break;
    case -1073741670:
      v8 = -1073737728;
      break;
    case -1073741637:
      v8 = -1073738240;
      break;
    case -1073741536:
      v8 = -1073676288;
      break;
    default:
      v8 = CurrentFrameNumber != 0 ? 0x80000300 : 0;
      break;
  }
  if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
    *(_DWORD *)(a3 - 68) = -1412628480;
  *(_DWORD *)(a3 + 4) = v8;
  a2->IoStatus.Status = CurrentFrameNumber;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  return (unsigned int)CurrentFrameNumber;
}
