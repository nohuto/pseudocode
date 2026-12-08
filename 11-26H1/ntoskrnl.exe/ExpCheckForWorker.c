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
  _QWORD *v5; // rbx
  unsigned __int16 j; // di
  int v7; // r8d
  unsigned __int64 v8; // r9
  unsigned __int16 *v9; // r12
  int k; // r14d
  unsigned int m; // r15d
  volatile signed __int32 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int8 CurrentIrql; // bp
  volatile signed __int32 *v16; // rdx
  int n; // ecx
  __int64 v18; // rax
  volatile signed __int32 *v19; // r8
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp+8h]

  BugCheckParameter4 = a2 + BugCheckParameter3;
  for ( i = 0LL; ; i = v5 )
  {
    result = (_QWORD *)PsGetNextPartition(i);
    v5 = result;
    if ( !result )
    {
      break;
    }
    if ( result != PspSystemPartition || result[2] )
    {
      for ( j = 0; j < (unsigned __int16)KeNumberNodes; j += v7 )
      {
        if ( KeIsNodeInitialized(j) )
        {
          v9 = (unsigned __int16 *)KeNodeBlock[j];
        }
        else
        {
          v9 = 0LL;
        }
        for ( k = 0; k < 8; k += v7 )
        {
          for ( m = 0; m < *((_DWORD *)v9 + 30); m += v7 )
          {
            v12 = 0LL;
            v13 = *(_QWORD *)(v5[2] + 8LL);
            v14 = m + ExpMaxSubQueueCount * (k + 8 * *v9);
            if ( ((unsigned __int8)*(_QWORD *)(v13 + 8 * v14) & (unsigned __int8)v7) == 0 )
            {
              v12 = *(volatile signed __int32 **)(v13 + 8 * v14);
            }
            if ( v12 )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != (_BYTE)v8 )
              {
                __writecr8(v8);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(v14) = v8;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
              }
              KiAcquireKobjectLockSafe(v12);
              for ( n = 0; n < 32; ++n )
              {
                v18 = 4LL * n;
                v19 = *(volatile signed __int32 **)&v12[v18 + 6];
                v16 = &v12[v18 + 6];
                while ( v19 != v16 )
                {
                  if ( (unsigned __int64)v19 >= BugCheckParameter3 && (unsigned __int64)v19 < BugCheckParameter4 )
                  {
                    KeBugCheckEx(0xE4u, 0LL, (ULONG_PTR)v19, BugCheckParameter3, BugCheckParameter4);
                  }
                  v19 = *(volatile signed __int32 **)v19;
                }
              }
              _InterlockedAnd(v12, 0xFFFFFF7F);
              if ( KiIrqlFlags )
              {
                LOBYTE(v16) = CurrentIrql;
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
              }
              __writecr8(CurrentIrql);
              v7 = 1;
              v8 = 2LL;
            }
          }
        }
      }
    }
  }
  return result;
}
