/*
 * XREFs of DispatchFdoWaitWake @ 0x14000AAC4
 * Callers:
 *     DispatchFdoPower @ 0x140004D34 (DispatchFdoPower.c)
 * Callees:
 *     SetCompletionRoutine @ 0x140004A0C (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1400093E0 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall DispatchFdoWaitWake(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  _DEVICE_OBJECT **v4; // rsi
  __int64 *v5; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v7; // esi

  v2 = a2;
  v4 = (_DEVICE_OBJECT **)(a1 + 32);
  v5 = (__int64 *)(a1 + 1368);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(*v5, 4u, 3u, 0x1Du, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, *v4, a2);
  _InterlockedExchange64((volatile __int64 *)(a1 + 376), (__int64)v2);
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 392), 1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(*v5, (_DWORD)a2, 3, 30, (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids, (char)*v4);
    }
    _InterlockedExchange64((volatile __int64 *)(a1 + 376), 0LL);
    v7 = -1073741536;
    v2->IoStatus.Status = -1073741536;
    *(_QWORD *)(a1 + 384) = v2;
    IofCompleteRequest(v2, 0);
  }
  else
  {
    CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    SetCompletionRoutine(*v5, *v4, v2, (IO_COMPLETION_ROUTINE *)CompletionFdoWaitWake, (PVOID)a1);
    return (unsigned int)PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v2);
  }
  return v7;
}
