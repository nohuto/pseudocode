/*
 * XREFs of ViCheckAdapterBuffers
 * Callers:
 *     VfMapTransfer
 *     VfMapTransferEx
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ViCheckTag
 */

void __fastcall ViCheckAdapterBuffers(__int64 a1)
{
  _QWORD *v1; // rbx
  KSPIN_LOCK *v2; // rdi
  __int16 v3; // si
  KIRQL v4; // bp
  __int64 v5; // r14
  __int64 v6; // rdx
  __int16 v7; // r9
  unsigned __int64 v8; // r8
  _QWORD *v9; // rax

  v1 = (_QWORD *)(a1 + 112);
  if ( (_QWORD *)*v1 != v1 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 128);
    v3 = 0;
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
    v5 = *v1 - 48LL;
    if ( v1 != (_QWORD *)*v1 )
    {
      do
      {
        v6 = *(unsigned int *)(v5 + 8);
        v7 = v3 | 1;
        v8 = *(_QWORD *)(v5 + 24) - *(_QWORD *)(v5 + 16);
        if ( v8 < 8 )
        {
          v7 = v3;
        }
        v3 = v7 | 2;
        if ( v6 + v8 + 8 > *(unsigned int *)(v5 + 4) )
        {
          v3 = v7;
        }
        ViCheckTag(*(_QWORD *)(v5 + 24), v6, 0, v3);
        v9 = *(_QWORD **)(v5 + 48);
        v5 = (__int64)(v9 - 6);
      }
      while ( v1 != v9 );
    }
    KeReleaseSpinLock(v2, v4);
  }
}
