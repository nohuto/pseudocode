/*
 * XREFs of ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14009F224
 * Callers:
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z @ 0x140035410 (-ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z.c)
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009F0B0 (-HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000C744 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     NotifyAllocate @ 0x14000C7F0 (NotifyAllocate.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

void __fastcall RecordHungSubscribersIntoBlackbox(struct _NOTIFICATION_CLIENT_DEF *a1, int a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  _WORD *v12; // rdx
  NTSTATUS v13; // eax
  __int128 InputBuffer; // [rsp+30h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-38h]
  void *v16; // [rsp+80h] [rbp+8h] BYREF

  InputBuffer = 0LL;
  v15 = 0LL;
  v4 = RtlEnterCriticalSection(&g_HungNotificationListLock);
  RtlNtStatusToDosError(v4);
  v5 = *((_QWORD *)a1 + 7);
  v6 = -1LL;
  v7 = 32;
  v8 = *(_QWORD *)(v5 + 576);
  if ( v8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(v8 + 2 * v9) );
    v7 = 2 * v9 + 34;
  }
  v10 = NotifyAllocate(v7);
  v16 = v10;
  v11 = v10;
  if ( v10 )
  {
    *v10 = 1;
    v10[1] = v7;
    v10[6] = *((_DWORD *)a1 + 12);
    v10[2] = a2;
    *((_QWORD *)v10 + 2) = a1;
    v12 = *(_WORD **)(v5 + 576);
    if ( v12 )
    {
      do
        ++v6;
      while ( v12[v6] );
      memcpy_0(v10 + 7, v12, 2 * v6);
      *((_WORD *)v11 + v6 + 14) = 0;
    }
    DWORD2(v15) = 5;
    *(_QWORD *)&InputBuffer = v11;
    *((_QWORD *)&InputBuffer + 1) = v7;
    NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v16);
  }
  v13 = RtlLeaveCriticalSection(&g_HungNotificationListLock);
  RtlNtStatusToDosError(v13);
}
