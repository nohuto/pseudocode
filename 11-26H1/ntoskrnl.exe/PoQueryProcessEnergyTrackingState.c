/*
 * XREFs of PoQueryProcessEnergyTrackingState
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     memset_0
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PoQueryProcessEnergyTrackingState(__int64 a1, _DWORD *a2)
{
  _QWORD *result; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  _WORD *v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  _WORD *v10; // rdx
  _WORD *v11; // rdx

  result = memset_0(a2, 0, 0x90uLL);
  v5 = *(_QWORD *)(a1 + 1640);
  if ( v5 )
  {
    PfLockSharedAcquire((struct _KTHREAD *)(v5 + 440));
    a2[1] = (unsigned __int16)*(_DWORD *)(v5 + 472);
    a2[2] = *(_DWORD *)(v5 + 476);
    v6 = *(_QWORD *)(v5 + 464);
    if ( v6 )
    {
      v7 = a2 + 4;
      v8 = 64LL;
      v9 = (*(_QWORD *)(v6 + 24) >> 17) & 0x1FFFFFFFLL;
      v10 = (_WORD *)(v6 + 32);
      do
      {
        if ( !v9 )
        {
          break;
        }
        if ( !*v10 )
        {
          break;
        }
        *v7++ = *v10++;
        --v9;
        --v8;
      }
      while ( v8 );
      v11 = v7 - 1;
      if ( v8 )
      {
        v11 = v7;
      }
      *v11 = 0;
    }
    return PopReleaseRwLock((signed __int64 *)(v5 + 440));
  }
  return result;
}
