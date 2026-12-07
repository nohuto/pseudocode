/*
 * XREFs of RtlpFlsClonePrepare
 * Callers:
 *     RtlCloneUserProcess
 *     RtlLockHeapManagerForCloning
 *     RtlPrepareForProcessCloning
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpFlsClonePrepare(PRTL_SRWLOCK SRWLock)
{
  unsigned int Value; // esi
  unsigned int v3; // ebx
  int v4; // ecx
  unsigned __int64 v5; // r9
  _RTL_SRWLOCK *v6; // rcx

  Value = SRWLock[11].Value;
  v3 = 1;
  while ( 1 )
  {
    while ( v3 <= Value )
    {
      _BitScanReverse((unsigned int *)&v4, v3 + 16);
      v5 = SRWLock[(unsigned int)(v4 - 4) + 1].Value;
      if ( v5 )
      {
        v6 = (_RTL_SRWLOCK *)(v5 + 8 * (((v3 + 16) ^ (1 << v4)) + 2LL * ((v3 + 16) ^ (1 << v4)) + 1));
      }
      else
      {
        v6 = 0LL;
      }
      RtlAcquireSRWLockExclusive(v6);
      ++v3;
    }
    RtlAcquireSRWLockExclusive(SRWLock);
    if ( *(_DWORD *)&SRWLock[11].0 <= Value )
    {
      break;
    }
    Value = SRWLock[11].Value;
    RtlReleaseSRWLockExclusive(SRWLock);
  }
}
