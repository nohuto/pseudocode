/*
 * XREFs of IommuSetAddressSpace
 * Callers:
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuSetAddressSpace(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  KIRQL v4; // di
  unsigned __int8 CurrentIrql; // bp
  __int64 v6; // r13
  _QWORD *v7; // rbx
  _QWORD *i; // rdi
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-60h]
  char v13; // [rsp+90h] [rbp+8h] BYREF
  KIRQL v14; // [rsp+98h] [rbp+10h]
  __int64 v15; // [rsp+A0h] [rbp+18h]
  __int64 v16; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v13 = 0;
  v4 = KeAcquireSpinLockRaiseToDpc(&IommupPasidTableLock);
  v14 = v4;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 32));
  if ( a2 )
  {
    v6 = *(_QWORD *)(v2 + 24);
    *(_QWORD *)(v6 + 24) = a2;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = *(_QWORD **)(v2 + 40);
  if ( v7 != (_QWORD *)(v2 + 40) )
  {
    do
    {
      for ( i = (_QWORD *)v7[3]; i != v7 + 3; i = (_QWORD *)*i )
      {
        v13 = 1;
        v9 = *(unsigned int *)(v2 + 16);
        v16 = i[5];
        v10 = *(_QWORD *)(v16 + 72);
        v15 = *(_QWORD *)(v16 + 24);
        if ( (int)guard_dispatch_icall_no_overrides(*(_QWORD *)(v15 + 16), *(_QWORD *)(v10 + 40), v6, v9, &v13) >= 0
          && v13 )
        {
          LODWORD(v12) = 0;
          guard_dispatch_icall_no_overrides(
            *(_QWORD *)(v15 + 16),
            *(unsigned int *)(v2 + 16),
            *(_QWORD *)(v2 + 24),
            *(_QWORD *)(v16 + 72),
            0LL,
            v12,
            0LL);
        }
      }
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != (_QWORD *)(v2 + 40) );
    v4 = v14;
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(v2 + 32));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KeReleaseSpinLock(&IommupPasidTableLock, v4);
  return 0LL;
}
