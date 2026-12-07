/*
 * XREFs of ViFlushZeroMapRegisterBaseWcbs
 * Callers:
 *     VfPutDmaAdapter
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SUBTRACT_MAP_REGISTERS
 */

void __fastcall ViFlushZeroMapRegisterBaseWcbs(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v3; // bp
  _QWORD *i; // rdx
  _QWORD *v5; // rcx
  _QWORD *v6; // rsi
  _QWORD *v7; // rax

  v1 = (KSPIN_LOCK *)(a1 + 176);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 176));
  for ( i = *(_QWORD **)(a1 + 160); i != (_QWORD *)(a1 + 160); i = (_QWORD *)*i )
  {
    v5 = (_QWORD *)*i;
    if ( !i[2] && !i[3] )
    {
      v6 = i - 9;
      if ( *((_DWORD *)i - 5) == 3 )
      {
        if ( (_QWORD *)v5[1] != i || (v7 = (_QWORD *)i[1], (_QWORD *)*v7 != i) )
        {
          __fastfail(3u);
        }
        *v7 = v5;
        v5[1] = v7;
        SUBTRACT_MAP_REGISTERS(a1, *((_DWORD *)i - 6));
        ExFreeToNPagedLookasideList(&ViHalWaitBlockLookaside, v6);
        break;
      }
    }
  }
  KeReleaseSpinLock(v1, v3);
}
