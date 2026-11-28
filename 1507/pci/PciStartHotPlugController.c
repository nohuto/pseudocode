/*
 * XREFs of PciStartHotPlugController @ 0x1C000608C
 * Callers:
 *     ExpressBridgeStart @ 0x1C00365F4 (ExpressBridgeStart.c)
 * Callees:
 *     PciProcessHotPlugQueues @ 0x1C0005DF0 (PciProcessHotPlugQueues.c)
 *     PciAddCommandToAction @ 0x1C000619C (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C00061CC (PciCreateHotPlugAction.c)
 */

__int64 __fastcall PciStartHotPlugController(__int64 a1)
{
  unsigned int v2; // ebp
  unsigned int i; // edi
  __int64 v4; // rsi
  unsigned int v5; // eax
  int HotPlugAction; // eax
  __int64 v7; // r8
  __int64 v8; // r11
  _QWORD *v9; // r11
  _QWORD *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    v4 = 272LL * i;
    v5 = *(_DWORD *)(v4 + a1 + 240);
    if ( v5 <= 1 || v5 == 7 )
    {
      HotPlugAction = PciCreateHotPlugAction(a1, (int)v4 + (int)a1 + 232, 2, 0, 0LL, (__int64)&v13);
      if ( HotPlugAction < 0 )
      {
        v2 = HotPlugAction;
      }
      else
      {
        if ( *(_DWORD *)(v4 + a1 + 240) == 7 )
          v7 = 2LL;
        else
          v7 = 0LL;
        PciAddCommandToAction(v13, 2LL, v7);
        PciAddCommandToAction(v8, 3LL, 0LL);
        v10 = *(_QWORD **)(a1 + 16);
        *v9 = a1 + 8;
        v9[1] = v10;
        if ( *v10 != a1 + 8 )
          __fastfail(3u);
        *v10 = v9;
        *(_QWORD *)(a1 + 16) = v9;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return v2;
}
