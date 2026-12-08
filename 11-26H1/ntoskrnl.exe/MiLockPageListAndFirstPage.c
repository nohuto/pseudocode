/*
 * XREFs of MiLockPageListAndFirstPage
 * Callers:
 *     MiGetRepurposedSlabStandbyPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeYieldProcessorEx
 *     MiReleasePageListLock
 */

__int64 __fastcall MiLockPageListAndFirstPage(__int64 a1, __int64 a2)
{
  LONG *v4; // rbp
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  char v10; // al
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+50h] [rbp+8h] BYREF

  v4 = (LONG *)(a1 + 32);
  while ( 1 )
  {
    v5 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 == 0x3FFFFFFFFFLL )
    {
      return -1LL;
    }
    v6 = 48 * v5 - 0x220000000000LL;
    v11.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v11);
      }
      while ( *(__int64 *)(v6 + 24) < 0 );
    }
    ExAcquireSpinLockSharedAtDpcLevel(v4);
    if ( v5 == *(_QWORD *)a1 )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0x3FuLL) )
      {
        goto LABEL_11;
      }
      *(_QWORD *)(a2 + 8) = 0x3FFFFFFFFFLL;
      *(_QWORD *)(a2 + 16) = a1 + 40;
      *(_BYTE *)(a2 + 24) = 1;
      v7 = *(_QWORD *)v6 & 0xFFFFFFFFFFLL;
      if ( v7 == 0x3FFFFFFFFFLL )
      {
        v10 = 0;
      }
      else
      {
        v8 = 48 * v7 - 0x220000000000LL;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
        {
LABEL_11:
          *(_BYTE *)a2 = 1;
          MiReleasePageListLock(a1, a2);
          *(_BYTE *)a2 = 0;
          ExAcquireSpinLockExclusiveAtDpcLevel(v4);
          return v5;
        }
        *(_QWORD *)(a2 + 40) = v8;
        v10 = 1;
        *(_QWORD *)(a2 + 32) = v7;
      }
      *(_BYTE *)(a2 + 48) = v10;
      *(_BYTE *)a2 = 1;
      return v5;
    }
    ExReleaseSpinLockSharedFromDpcLevel(v4);
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
}
