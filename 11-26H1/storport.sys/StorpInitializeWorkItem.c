/*
 * XREFs of StorpInitializeWorkItem
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidLogAllocationFailure
 *     WPP_SF_
 *     WPP_SF_qq
 */

__int64 __fastcall StorpInitializeWorkItem(__int64 a1, _MDL *a2)
{
  unsigned int v2; // ebx
  int **v5; // rax
  int *v6; // rdi
  int *v7; // rbp
  int *v8; // rcx
  int v9; // edx
  void *v10; // r15
  _MDL *Pool2; // rsi
  PDEVICE_OBJECT *v12; // rcx
  PIO_WORKITEM WorkItem; // rax
  volatile signed __int32 *v14; // rdx

  v2 = 0;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x3Eu, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids, a1, a2);
    }
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    v5 = *(int ***)(a1 - 16);
    v6 = 0LL;
    v7 = 0LL;
    if ( v5 )
    {
      v8 = *v5;
      if ( *v5 )
      {
        v9 = *v8;
        if ( ((_DWORD)v5[31] & 1) != 0 )
        {
          if ( v9 == 1314275652 )
          {
            v7 = *v5;
LABEL_9:
            v10 = (void *)*((_QWORD *)v8 + 1);
            Pool2 = (_MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'IWaR');
            if ( Pool2 )
            {
              v12 = (PDEVICE_OBJECT *)v6;
              if ( !v6 )
              {
                v12 = (PDEVICE_OBJECT *)v7;
              }
              WorkItem = IoAllocateWorkItem(v12[1]);
              Pool2->Next = (_MDL *)WorkItem;
              if ( WorkItem )
              {
                v14 = v6 + 1238;
                if ( !v6 )
                {
                  v14 = v7 + 274;
                }
                _InterlockedIncrement(v14);
                a2->Next = Pool2;
                return v2;
              }
              ExFreePoolWithTag(Pool2, 'IWaR');
            }
            else if ( v10 )
            {
              RaidLogAllocationFailure(v10, 64LL, 32LL, 1230463314, 0x80000000);
            }
            return (unsigned int)-1056964605;
          }
        }
        else if ( v9 == 1094997074 )
        {
          v6 = *v5;
          goto LABEL_9;
        }
      }
    }
    return 3238002694LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Fu, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
  }
  return 3238002696LL;
}
