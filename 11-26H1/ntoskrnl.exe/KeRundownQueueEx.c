/*
 * XREFs of KeRundownQueueEx
 * Callers:
 *     EtwpDeleteRegistrationObject
 *     IopDeleteIoCompletionInternal
 *     KeRundownQueue
 * Callees:
 *     KeRundownQueueCommon
 *     KiAcquireKobjectLockSafe
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeRundownQueueEx(unsigned __int64 a1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  int v10; // [rsp+20h] [rbp-38h]

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  v5 = a1 + 24;
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 == a1 + 24 )
  {
    v6 = 0LL;
  }
  else
  {
    *(_DWORD *)(a1 + 4) = 0;
    v8 = *(_QWORD *)v5;
    if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v9 = *(_QWORD **)(a1 + 32), *v9 != v5) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)(a1 + 32) = v5;
    *(_QWORD *)v5 = v5;
  }
  LOBYTE(v10) = a2;
  KeRundownQueueCommon(a1, (volatile signed __int32 **)(a1 + 48), a1 + 40, 1u, v10);
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  if ( a2 )
  {
    KiAcquireReleaseObjectRundownLockExclusive(a1);
  }
  KiExitDispatcher((__int64)KeGetCurrentPrcb(), 0LL, 1, 0, CurrentIrql);
  return v6;
}
