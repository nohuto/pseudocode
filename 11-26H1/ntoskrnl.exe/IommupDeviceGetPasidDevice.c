/*
 * XREFs of IommupDeviceGetPasidDevice
 * Callers:
 *     IommuDeviceDelete
 *     IommuDomainAttachDeviceEx
 *     IommuDomainDetachDeviceEx
 *     IommupDeviceDisablePasidTaggedDma
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

char __fastcall IommupDeviceGetPasidDevice(__int64 a1, __int64 a2, char a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rbx
  char v8; // si
  AutoBoost *v9; // rax
  volatile unsigned __int8 *v10; // rdx
  AutoBoost *v11; // rdi
  char v12; // r8
  _KTHREAD *i; // rax
  _KTHREAD *v14; // rcx
  struct _LIST_ENTRY *Flink; // rdx

  v4 = (unsigned __int64 *)(a1 + 368);
  a4->Thread = 0LL;
  v8 = 0;
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 368, 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v9, (struct _KTHREAD *)v4);
  }
  v12 = 1;
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v10) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v11 + 33), v10, 1);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  for ( i = *(_KTHREAD **)(a1 + 352); i != (_KTHREAD *)(a1 + 352); i = *(_KTHREAD **)&i->Header.Lock )
  {
    if ( !LODWORD(i->StackLimit) )
    {
      if ( a3 )
      {
        v14 = *(_KTHREAD **)&i->Header.Lock;
        if ( *(_KTHREAD **)(*(_QWORD *)&i->Header.Lock + 8LL) != i
          || (Flink = i->Header.WaitListHead.Flink, (_KTHREAD *)Flink->Flink != i) )
        {
          __fastfail(3u);
        }
        Flink->Flink = (struct _LIST_ENTRY *)v14;
        v14->Header.WaitListHead.Flink = Flink;
      }
      v8 = v12;
      a4->Thread = i;
      break;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  return v8;
}
