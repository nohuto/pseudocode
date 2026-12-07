/*
 * XREFs of MiInitializeEngineWorkAffinity
 * Callers:
 *     MiFindBestZeroingProcessor
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     memmove
 *     MiUpdateZeroingAvailableAffinity
 */

__int64 __fastcall MiInitializeEngineWorkAffinity(__int64 a1, unsigned int a2, int a3)
{
  _WORD *v3; // rsi
  unsigned int v7; // ebp
  __int64 v8; // r15
  __int64 v9; // r13
  unsigned int v10; // eax
  unsigned int j; // r8d
  __int64 v12; // rdx
  unsigned int k; // r9d
  __int64 v14; // rcx
  bool v15; // zf
  _QWORD *i; // rbx

  v3 = *(_WORD **)(a1 + 112);
  v7 = 0;
  v8 = *(_QWORD *)(a1 + 88) + 48LL * a2;
  memmove(v3, *(const void **)(v8 + 8), 16LL * *(unsigned int *)(a1 + 16));
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 48LL);
  if ( a3 )
  {
    for ( i = *(_QWORD **)(a1 + 168); i != (_QWORD *)(a1 + 168); i = (_QWORD *)*i )
    {
      if ( (*(_DWORD *)(i - 4) & 6) == 2 && *(i - 8) && *((_DWORD *)i - 18) == a2 )
      {
        v3 = *(_WORD **)(a1 + 112);
        MiUpdateZeroingAvailableAffinity((__int64)(i - 20), (_QWORD *)v8, (__int64 *)v3, 0);
      }
    }
  }
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v9 + 17376));
  v10 = *(_DWORD *)(a1 + 16);
  if ( v10 )
  {
    for ( j = 0; j < v10; ++j )
    {
      v12 = *(_QWORD *)(a1 + 120);
      for ( k = 0; k < v10; ++k )
      {
        if ( *(_WORD *)(v12 + 8) == v3[4] )
        {
          v14 = *(_QWORD *)v12 & *(_QWORD *)v3;
          v15 = v14 == *(_QWORD *)v3;
          *(_QWORD *)v3 = v14;
          if ( !v15 )
          {
            v7 = 1;
          }
        }
        v10 = *(_DWORD *)(a1 + 16);
        v12 += 16LL;
      }
      v3 += 8;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v9 + 17376));
  return v7;
}
