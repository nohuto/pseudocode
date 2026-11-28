/*
 * XREFs of EnqueuePolledReadIrp @ 0x1C0010C78
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0003E00 (HidpIrpMajorRead.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnqueuePolledReadIrp(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // r9
  unsigned int v6; // ebx
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax

  v2 = (KSPIN_LOCK *)(a1 + 192);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 192));
  _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)PolledReadCancelRoutine);
  if ( !*(_BYTE *)(a2 + 68) )
  {
    v7 = *(_QWORD **)(a1 + 184);
    v8 = a2 + 168;
    *(_QWORD *)(a2 + 168) = a1 + 176;
    *(_QWORD *)(a2 + 176) = v7;
    if ( *v7 != a1 + 176 )
      __fastfail(3u);
    *v7 = v8;
    *(_QWORD *)(a1 + 184) = v8;
    goto LABEL_8;
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
  {
    *(_QWORD *)(a2 + 176) = a2 + 168;
    *(_QWORD *)(a2 + 168) = a2 + 168;
LABEL_8:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
    v9 = *(_QWORD *)(a2 + 184);
    v6 = 259;
    *(_BYTE *)(v9 + 3) |= 1u;
    goto LABEL_9;
  }
  v6 = -1073741536;
LABEL_9:
  KeReleaseSpinLock(v2, v5);
  return v6;
}
