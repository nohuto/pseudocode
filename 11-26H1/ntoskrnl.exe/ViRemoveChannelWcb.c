/*
 * XREFs of ViRemoveChannelWcb
 * Callers:
 *     VfCancelAdapterChannel
 *     VfFreeAdapterChannel
 *     VfFreeMapRegisters
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall ViRemoveChannelWcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  KSPIN_LOCK *v7; // r15
  char v8; // r14
  KIRQL v9; // al
  __int64 i; // rbx
  __int64 v11; // rbx
  __int64 v12; // rcx
  _QWORD *v13; // rdx

  if ( a2 && a3 )
  {
    return 0LL;
  }
  v7 = (KSPIN_LOCK *)(a1 + 176);
  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 176));
  for ( i = *(_QWORD *)(a1 + 160); ; i = *(_QWORD *)(v11 + 72) )
  {
    v11 = i - 72;
    if ( a1 == v11 - 88 )
    {
      break;
    }
    if ( a2 && (*(_QWORD *)(v11 + 96) == a2 || *(_QWORD *)(v11 + 88) == a2)
      || a3 && *(_QWORD *)(v11 + 40) == a3
      || *(_DWORD *)(v11 + 52) <= 1u )
    {
      v12 = *(_QWORD *)(v11 + 72);
      if ( *(_QWORD *)(v12 + 8) != v11 + 72 || (v13 = *(_QWORD **)(v11 + 80), *v13 != v11 + 72) )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      v8 = 1;
      *(_QWORD *)(v12 + 8) = v13;
      break;
    }
  }
  KeReleaseSpinLock(v7, v9);
  result = 0LL;
  if ( v8 == 1 )
  {
    return v11;
  }
  return result;
}
