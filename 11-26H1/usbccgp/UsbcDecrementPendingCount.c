/*
 * XREFs of UsbcDecrementPendingCount @ 0x140002E90
 * Callers:
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 *     CompletionPdoSelectInterface @ 0x140002A70 (CompletionPdoSelectInterface.c)
 *     DispatchPdoUrbGetDescriptorFromDevice @ 0x140002C74 (DispatchPdoUrbGetDescriptorFromDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 */

void __fastcall UsbcDecrementPendingCount(__int64 a1, __int64 a2)
{
  signed __int32 v4; // ebx
  int v5; // edx
  _QWORD *i; // rax
  signed __int32 v7; // ebx
  _QWORD *v8; // r8
  _QWORD *v9; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  for ( i = *(_QWORD **)(a1 + 264); i != (_QWORD *)(a1 + 264); i = (_QWORD *)*i )
  {
    if ( i[3] == a2 )
    {
      v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 280), 0xFFFFFFFF);
      v8 = (_QWORD *)*i;
      v4 = v7 - 1;
      if ( *(_QWORD **)(*i + 8LL) != i || (v9 = (_QWORD *)i[1], (_QWORD *)*v9 != i) )
        __fastfail(3u);
      *v9 = v8;
      v8[1] = v9;
      ExFreePoolWithTag(i - 1, 0x43627355u);
      goto LABEL_7;
    }
  }
  if ( *(_BYTE *)(a1 + 1376) == 1 )
  {
    v4 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 280));
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 3;
    WPP_RECORDER_SF_(g_RecorderLog, v5, 8, 59, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
LABEL_7:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v4 )
    KeSetEvent((PRKEVENT)(a1 + 288), 0, 0);
}
