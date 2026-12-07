/*
 * XREFs of PspNotificationPacketCallback
 * Callers:
 *     <none>
 * Callees:
 *     IoSetIoCompletionEx
 *     ObfDereferenceObjectWithTag
 *     PspLockJobExclusive
 *     PspUnlockJobExclusive
 */

void __fastcall PspNotificationPacketCallback(_IO_MINI_COMPLETION_PACKET_USER *MiniPacket, char *Context)
{
  struct _KTHREAD *CurrentThread; // rsi
  signed __int32 v4; // r8d
  _BYTE *v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // ebx
  signed __int32 v8; // eax
  unsigned int v9; // ecx
  void *v10; // rcx

  CurrentThread = KeGetCurrentThread();
  PspLockJobExclusive((__int64)Context, (__int64)CurrentThread);
  v4 = *((_DWORD *)Context + 388);
  do
  {
    v5 = Context + 1104;
    v6 = v4;
    if ( (v4 & 0x4000) != 0 && (v6 = v4 & 0xFFFFBFFF, (*(_DWORD *)v5 & 0x800) != 0) )
    {
      v7 = 11;
    }
    else if ( (v6 & 0x10000) != 0 && (v6 &= ~0x10000u, (*(_DWORD *)v5 & 0x1000) != 0) )
    {
      v7 = 12;
    }
    else
    {
      v7 = 0;
      if ( (v6 & 0x8000) != 0 )
      {
        v6 &= ~0x8000u;
        if ( (*v5 & 0x10) != 0 )
        {
          v7 = 4;
        }
      }
    }
    v8 = v4;
    v9 = v6 & 0xFFFFFFF7;
    if ( v7 )
    {
      v9 = v6;
    }
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)Context + 388, v9, v4);
  }
  while ( v8 != v4 );
  v10 = (void *)*((_QWORD *)Context + 69);
  if ( v10 )
  {
    if ( v7 )
    {
      IoSetIoCompletionEx(
        v10,
        *((PVOID *)Context + 70),
        0LL,
        0,
        v7,
        0,
        *((PIO_MINI_COMPLETION_PACKET_USER *)Context + 154));
      _InterlockedIncrement64((volatile signed __int64 *)Context + 71);
    }
  }
  else
  {
    v7 = 0;
  }
  PspUnlockJobExclusive((__int64)Context, (__int64)CurrentThread);
  if ( !v7 )
  {
    ObfDereferenceObjectWithTag(Context, 'bJsP');
  }
}
