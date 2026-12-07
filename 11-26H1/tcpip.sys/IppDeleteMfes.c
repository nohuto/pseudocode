/*
 * XREFs of IppDeleteMfes
 * Callers:
 *     IpFlcDeleteInterface
 *     IppDeleteSubInterface
 * Callees:
 *     IppIsMfeDependent
 *     IppRemoveMfeUnderLock
 */

void __fastcall IppDeleteMfes(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rdi
  unsigned int i; // ebx
  _QWORD **v7; // r14
  _QWORD *v8; // rsi
  __int64 v9; // r11
  __int64 v10; // r11
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a1 + 808);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 16), &LockHandle);
  while ( *(_DWORD *)(v3 + 24) )
  {
    ;
  }
  for ( i = 0; i < *(_DWORD *)(v3 + 4); ++i )
  {
    v7 = (_QWORD **)(*(_QWORD *)(v3 + 8) + 16LL * i);
    v8 = *v7;
    while ( v8 != v7 )
    {
      v9 = (__int64)v8;
      v8 = (_QWORD *)*v8;
      if ( IppIsMfeDependent(v9, a2, a3) )
      {
        IppRemoveMfeUnderLock(v10);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
