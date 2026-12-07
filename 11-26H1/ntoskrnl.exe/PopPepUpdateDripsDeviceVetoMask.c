/*
 * XREFs of PopPepUpdateDripsDeviceVetoMask
 * Callers:
 *     PopFxUpdateVetoMaskWork
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 *     PopFxReinitializeAccountingInstance
 *     PopPepUpdateIdleStateRefCount
 *     PpmGetDeepSleepPlatformStateIndex
 *     RtlEqualUnicodeString
 */

void __fastcall PopPepUpdateDripsDeviceVetoMask(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  int v5; // ebp
  KIRQL v6; // al
  int v7; // r12d
  KIRQL v8; // r13
  __int64 j; // rdx
  char DeepSleepPlatformStateIndex; // r14
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // esi

  v2 = *(_QWORD *)(a1 + 56);
  for ( i = PopPepConstraintOverrides; i; i = *(_QWORD *)i )
  {
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)(i + 8), (PCUNICODE_STRING)(*(_QWORD *)(v2 + 32) + 216LL), 1u) )
    {
      return;
    }
  }
  v5 = 0;
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 64));
  v7 = *(_DWORD *)(v2 + 144);
  v8 = v6;
  for ( j = 0LL; j != 3; ++j )
  {
    *(_DWORD *)(v2 + 4 * j + 144) = *(_DWORD *)(v2 + 4 * j + 156);
  }
  DeepSleepPlatformStateIndex = PpmGetDeepSleepPlatformStateIndex();
  if ( a2 )
  {
    v15 = 0LL;
    v16 = a2 - 1;
    if ( v16 )
    {
      do
      {
        *(_DWORD *)(v2 + 4 * v15 + 144) |= 1 << DeepSleepPlatformStateIndex;
        v15 = (unsigned int)(v15 + 1);
      }
      while ( (unsigned int)v15 < v16 );
    }
  }
  v11 = *(_DWORD *)(v2 + 144);
  PopPepUpdateIdleStateRefCount(v7, v11, 1, v2, 0xFFFFFFFF);
  PopPepUpdateIdleStateRefCount(v7, v11, 0, v2, 0xFFFFFFFF);
  KeGetCurrentIrql();
  if ( *(_DWORD *)(v2 + 172) == 2 )
  {
    v12 = 0LL;
    do
    {
      if ( ((1 << DeepSleepPlatformStateIndex) & *(_DWORD *)(v2 + 4 * v12 + 144)) == 0 )
      {
        break;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < 3 );
    v5 = v12 + 1;
  }
  v13 = *(_QWORD *)(v2 + 32);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 640));
  v14 = v13 + 640;
  if ( v5 == 1 )
  {
    PopFxReinitializeAccountingInstance(v14, 0);
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v2 + 32) + 864LL), 0xFFFFF7FF);
  }
  else
  {
    PopFxReinitializeAccountingInstance(v14, 2);
    *(_DWORD *)(v13 + 652) = v5;
    *(_QWORD *)(v13 + 664) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_BYTE *)(v13 + 648) = 1;
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v2 + 32) + 864LL), 0x800u);
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(v13 + 640));
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 64), v8);
}
