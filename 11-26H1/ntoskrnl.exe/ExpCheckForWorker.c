/*
 * XREFs of ExpCheckForWorker
 * Callers:
 *     ExpFreePoolChecks
 * Callees:
 *     KeIsNodeInitialized
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PsGetNextPartition
 */

_QWORD *__fastcall ExpCheckForWorker(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  _QWORD *i; // rcx
  _QWORD *result; // rax
  volatile signed __int32 *v5; // rdx
  _QWORD *v6; // rbx
  __int64 v7; // r8
  unsigned __int16 j; // di
  unsigned __int64 v9; // r9
  unsigned __int16 *v10; // r12
  int k; // r14d
  unsigned int m; // r15d
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rcx
  unsigned __int8 CurrentIrql; // bp
  int n; // ecx
  __int64 v17; // rax
  volatile signed __int32 *v18; // r8
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp+8h]

  BugCheckParameter4 = a2 + BugCheckParameter3;
  for ( i = 0LL; ; i = v6 )
  {
    result = (_QWORD *)PsGetNextPartition(i);
    v6 = result;
    v7 = 1LL;
    if ( !result )
    {
      break;
    }
    if ( result != PspSystemPartition || result[2] )
    {
      for ( j = 0; j < (unsigned __int16)KeNumberNodes; j += v7 )
      {
        if ( KeIsNodeInitialized(j, v5, v7) )
        {
          v10 = (unsigned __int16 *)KeNodeBlock[j];
        }
        else
        {
          v10 = 0LL;
        }
        for ( k = 0; k < 8; k += v7 )
        {
          for ( m = 0; m < *((_DWORD *)v10 + 30); m += v7 )
          {
            v13 = 0LL;
            v14 = *(_QWORD *)(v6[2] + 8LL);
            v5 = (volatile signed __int32 *)(m + ExpMaxSubQueueCount * (k + 8 * *v10));
            if ( ((unsigned __int8)*(_QWORD *)(v14 + 8LL * (_QWORD)v5) & (unsigned __int8)v7) == 0 )
            {
              v13 = *(volatile signed __int32 **)(v14 + 8LL * (_QWORD)v5);
            }
            if ( v13 )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != (_BYTE)v9 )
              {
                __writecr8(v9);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(v5) = v9;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v5);
              }
              KiAcquireKobjectLockSafe(v13);
              for ( n = 0; n < 32; ++n )
              {
                v17 = 4LL * n;
                v18 = *(volatile signed __int32 **)&v13[v17 + 6];
                v5 = &v13[v17 + 6];
                while ( v18 != v5 )
                {
                  if ( (unsigned __int64)v18 >= BugCheckParameter3 && (unsigned __int64)v18 < BugCheckParameter4 )
                  {
                    KeBugCheckEx(0xE4u, 0LL, (ULONG_PTR)v18, BugCheckParameter3, BugCheckParameter4);
                  }
                  v18 = *(volatile signed __int32 **)v18;
                }
              }
              _InterlockedAnd(v13, 0xFFFFFF7F);
              if ( KiIrqlFlags )
              {
                LOBYTE(v5) = CurrentIrql;
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
              }
              __writecr8(CurrentIrql);
              v7 = 1LL;
              v9 = 2LL;
            }
          }
        }
      }
    }
  }
  return result;
}
