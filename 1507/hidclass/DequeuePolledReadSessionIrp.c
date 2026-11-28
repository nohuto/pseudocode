/*
 * XREFs of DequeuePolledReadSessionIrp @ 0x1C0010AF0
 * Callers:
 *     CompleteQueuedIrpsForPolled @ 0x1C00107E8 (CompleteQueuedIrpsForPolled.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall DequeuePolledReadSessionIrp(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  _QWORD *v3; // rbx
  KIRQL v4; // r10
  _QWORD *v5; // r8
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  v1 = (KSPIN_LOCK *)(a1 + 192);
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 192));
  v5 = (_QWORD *)(a1 + 176);
  while ( 1 )
  {
    v5 = (_QWORD *)*v5;
    if ( v5 == (_QWORD *)(a1 + 176) )
      break;
    v3 = v5 - 21;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5[2] + 48LL) + 24LL) + 116LL) == MEMORY[0xFFFFF780000002D8] )
    {
      v6 = (_QWORD *)*v5;
      v7 = (_QWORD *)v5[1];
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v7 != v5 )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      if ( _InterlockedExchange64(v3 + 13, 0LL) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      }
      else
      {
        v3 = 0LL;
        v5[1] = v5;
        *v5 = v5;
      }
      if ( v3 )
        break;
    }
    else
    {
      v3 = 0LL;
    }
  }
  KeReleaseSpinLock(v1, v4);
  return v3;
}
