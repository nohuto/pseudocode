/*
 * XREFs of MiWakeAllZeroConductors
 * Callers:
 *     MiDeleteHardwareAccelerators
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     PsGetNextPartition
 */

_QWORD *MiWakeAllZeroConductors()
{
  _QWORD *i; // rcx
  __int64 v1; // r13
  unsigned int j; // ebx
  __int64 v3; // r14
  __int64 v4; // rbp
  KIRQL v5; // al
  _KEVENT *v6; // rcx
  KIRQL v7; // r15
  LONG *v8; // rcx
  _QWORD *result; // rax
  _QWORD *v10; // rdi

  for ( i = 0LL; ; i = v10 )
  {
    result = PsGetNextPartition(i);
    v10 = result;
    if ( !result )
    {
      break;
    }
    v1 = *result;
    for ( j = 0; j < (unsigned __int16)KeNumberNodes; ++j )
    {
      v3 = *(_QWORD *)(v1 + 16);
      v4 = 56320LL * j;
      if ( *(_QWORD *)(v3 + v4 + 14192) )
      {
        v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + v4 + 14200));
        v6 = *(_KEVENT **)(v3 + v4 + 14192);
        v7 = v5;
        if ( v6 )
        {
          KeSetEvent(v6 + 7, 0, 0);
        }
        v8 = (LONG *)(v3 + v4 + 14200);
        if ( v7 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v8);
        }
        else
        {
          ExReleaseSpinLockExclusive(v8, v7);
        }
      }
    }
  }
  return result;
}
