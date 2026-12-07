/*
 * XREFs of AlpcpFreeMessageFunction
 * Callers:
 *     <none>
 * Callees:
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     KiLeaveCriticalRegionUnsafe
 */

void __fastcall AlpcpFreeMessageFunction(_DWORD *P)
{
  int v1; // edx
  struct _KTHREAD *CurrentThread; // r14
  unsigned int *v4; // rbx
  ULONG_PTR v5; // rsi
  char PreviousMode; // r15
  signed __int64 *v7; // rdi
  signed __int64 v8; // r8

  v1 = P[78];
  if ( (v1 & 0x7FFFFFFF) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( (v1 & 0x7C000000) != 0 )
    {
      v4 = (unsigned int *)AlpcpSecondaryMessageTables;
      if ( AlpcpSecondaryMessageTables )
      {
        v4 = *(unsigned int **)(AlpcpSecondaryMessageTables + 8 * ((unsigned __int64)(v1 & 0x7FFFFFFF) >> 26));
      }
    }
    else
    {
      v4 = (unsigned int *)AlpcMessageTable;
    }
    v5 = v1 & 0x3FFFFFF;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( (v1 & 0x3FC) != 0 )
    {
      v7 = (signed __int64 *)ExpLookupHandleTableEntry(v4, (unsigned int)v5);
      if ( v7 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            _m_prefetchw(v7);
            v8 = *v7;
            if ( (*v7 & 1) == 0 )
            {
              break;
            }
            if ( v8 == _InterlockedCompareExchange64(v7, v8 - 1, v8) )
            {
              goto LABEL_8;
            }
          }
          if ( !v8 )
          {
            break;
          }
          ExpBlockOnLockedHandleEntry((__int64)v4, v7, v8);
        }
      }
    }
    ExHandleLogBadReference((ULONG_PTR)v4, v5, PreviousMode);
    v7 = 0LL;
LABEL_8:
    ExDestroyHandle((__int64)v4, v5, v7);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  ExFreePoolWithTag(P, 0);
}
