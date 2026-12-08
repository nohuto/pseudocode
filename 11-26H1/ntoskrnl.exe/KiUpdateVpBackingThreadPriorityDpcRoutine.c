/*
 * XREFs of KiUpdateVpBackingThreadPriorityDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KxReleaseSpinLock
 */

void __fastcall KiUpdateVpBackingThreadPriorityDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  volatile signed __int32 *v4; // rbx
  __int64 *v5; // rcx
  __int64 *v6; // rdx
  _QWORD *v7; // r9
  __int64 **v8; // r8
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rdi
  signed __int32 v11[8]; // [rsp+0h] [rbp-38h] BYREF
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+20h] [rbp-18h] BYREF
  struct _SINGLE_LIST_ENTRY v13[2]; // [rsp+28h] [rbp-10h] BYREF

  v13[0].Next = 0LL;
  v4 = 0LL;
  KeAcquireSpinLockAtDpcLevel(&KiUpdateVpThreadPriorityLock);
  v5 = (__int64 *)KiUpdateVpThreadPriorityListHead;
  if ( (__int64 *)KiUpdateVpThreadPriorityListHead != &KiUpdateVpThreadPriorityListHead )
  {
    do
    {
      v6 = (__int64 *)*v5;
      if ( *(__int64 **)(*v5 + 8) != v5 || (v7 = v5 + 1, v8 = (__int64 **)v5[1], *v8 != v5) )
      {
        __fastfail(3u);
      }
      v9 = (volatile signed __int32 *)v5;
      *v8 = v6;
      v6[1] = (__int64)v8;
      v5 = v6;
      *(_QWORD *)v9 = v4;
      v4 = v9;
      *v7 = 0LL;
      _InterlockedAdd16((volatile signed __int16 *)v9 - 70, 1u);
    }
    while ( v6 != &KiUpdateVpThreadPriorityListHead );
  }
  KxReleaseSpinLock(&KiUpdateVpThreadPriorityLock);
  v13[0].Next = 0LL;
  if ( v4 )
  {
    do
    {
      v10 = *(volatile signed __int32 **)v4;
      *(_QWORD *)v4 = 1LL;
      _InterlockedOr(v11, 0);
      v12.Value = 0;
      while ( _interlockedbittestandset64(v4 - 236, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v12);
        }
        while ( *((_QWORD *)v4 - 118) );
      }
      if ( (*(v4 - 222) & 0x400000) != 0 )
      {
        KiUpdateVpBackingThreadPriorityFromTopLevel((struct _KTHREAD *)(v4 - 252), v13, 1);
      }
      *((_QWORD *)v4 - 118) = 0LL;
      _InterlockedDecrement16((volatile signed __int16 *)v4 - 70);
      v4 = v10;
    }
    while ( v10 );
  }
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), v13, 2u);
}
