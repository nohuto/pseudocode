/*
 * XREFs of CompleteAllFunctionIdleIrps @ 0x140008A7C
 * Callers:
 *     ParentIdleNotificationRequestComplete @ 0x140006100 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1400063F0 (ParentIdleNotificationCallback.c)
 *     IdleFinishCompletionWorker @ 0x1400070E0 (IdleFinishCompletionWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 */

_QWORD *__fastcall CompleteAllFunctionIdleIrps(__int64 a1, int a2)
{
  int v2; // esi
  _DWORD *v4; // rcx
  __int64 v5; // rdi
  _QWORD *result; // rax
  PIRP v7; // rax
  _LIST_ENTRY **p_Flink; // rcx
  _LIST_ENTRY *p_ListEntry; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  _IRP *v12; // rdi
  _QWORD *v13; // [rsp+40h] [rbp-10h] BYREF
  _LIST_ENTRY *v14; // [rsp+48h] [rbp-8h]

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      a2,
      7,
      34,
      (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  v4 = *(_DWORD **)(a1 + 128);
  v14 = (_LIST_ENTRY *)&v13;
  v5 = 0LL;
  result = &v13;
  v13 = &v13;
  if ( !*v4 )
    goto LABEL_7;
  do
  {
    v7 = IoCsqRemoveNextIrp(
           (PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v4[2 * v5 + 2] + 64LL) + 128LL),
           (PVOID)(*(_QWORD *)(*(_QWORD *)&v4[2 * v5 + 2] + 64LL) + 8LL));
    if ( v7 )
    {
      p_Flink = &v14->Flink;
      p_ListEntry = &v7->Tail.Overlay.ListEntry;
      if ( v14->Flink != (_LIST_ENTRY *)&v13 )
LABEL_16:
        __fastfail(3u);
      p_ListEntry->Blink = v14;
      p_ListEntry->Flink = (_LIST_ENTRY *)&v13;
      *p_Flink = p_ListEntry;
      v14 = p_ListEntry;
    }
    v4 = *(_DWORD **)(a1 + 128);
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < *v4 );
  while ( 1 )
  {
    result = v13;
LABEL_7:
    if ( result == &v13 )
      return result;
    if ( (_QWORD **)result[1] != &v13 )
      goto LABEL_16;
    v10 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result )
      goto LABEL_16;
    v13 = (_QWORD *)*result;
    v11 = &v13;
    v12 = (_IRP *)(result - 21);
    *(_QWORD *)(v10 + 8) = &v13;
    *((_DWORD *)result - 30) = v2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)v11,
        7,
        35,
        (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
        (_BYTE)result + 88,
        v2);
    }
    IofCompleteRequest(v12, 0);
    UsbcReleaseRemoveLock(a1, (__int64)v12);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v12, 0x20u);
  }
}
