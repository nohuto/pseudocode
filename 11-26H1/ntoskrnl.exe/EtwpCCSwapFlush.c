/*
 * XREFs of EtwpCCSwapFlush
 * Callers:
 *     EtwpCCSwapTrace
 * Callees:
 *     __security_check_cookie
 *     EtwpCloseLogger
 *     EtwpLogKernelEvent
 *     ExAcquireRundownProtectionCacheAwareEx
 *     KeGetEffectiveIrql
 *     KeLeaveCriticalRegion
 */

void __fastcall EtwpCCSwapFlush(_DWORD *a1, int a2)
{
  int v3; // eax
  unsigned int v4; // ebp
  int v5; // eax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r14
  char v12; // bl
  struct _KTHREAD *CurrentThread; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  _DWORD *v16; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+40h] [rbp-48h]
  int v18; // [rsp+44h] [rbp-44h]

  v16 = a1 + 4;
  v3 = *a1 - 16;
  v18 = 0;
  v17 = v3;
  v4 = *(_DWORD *)(EtwpHostSiloState + 4520);
  while ( _BitScanForward((unsigned int *)&v7, v4) )
  {
    v8 = EtwpHostSiloState;
    v4 &= v4 - 1;
    v9 = (unsigned int)v7;
    v10 = 32 * v7;
    if ( v10 + EtwpHostSiloState + 4556 )
    {
      v5 = *(_DWORD *)(v10 + EtwpHostSiloState + 4560);
      if ( (v5 & 4) != 0 && (v5 & 0x100) != 0 )
      {
        v11 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * v9 + 4504);
        v12 = 0;
        if ( KeGetEffectiveIrql() >= 2u )
        {
          goto LABEL_11;
        }
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        if ( ExAcquireRundownProtectionCacheAwareEx(
               *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v8 + 704) + 8 * v11),
               1u) )
        {
          v12 = 1;
LABEL_11:
          v14 = *(_QWORD *)(8 * v11 + *(_QWORD *)(v8 + 712));
          if ( (v14 & 1) != 0 )
          {
            v15 = v8;
            goto LABEL_16;
          }
          if ( v14 )
          {
            if ( *(_DWORD *)(v14 + 200) == a2 )
            {
              EtwpLogKernelEvent((unsigned int)&v16, EtwpHostSiloState, v11, 1, 1317, 514);
            }
            v15 = EtwpHostSiloState;
LABEL_16:
            EtwpCloseLogger(v11, v15, v12);
          }
        }
        else
        {
          KeLeaveCriticalRegion();
        }
      }
    }
  }
}
