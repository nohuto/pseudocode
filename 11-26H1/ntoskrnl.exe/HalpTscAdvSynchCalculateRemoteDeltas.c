/*
 * XREFs of HalpTscAdvSynchCalculateRemoteDeltas
 * Callers:
 *     HalpTscAdvSynchLeader
 * Callees:
 *     HalpTscAdvSynchCalculateRemoteDelta
 *     HalpTscTraceProcessorDelta
 */

char __fastcall HalpTscAdvSynchCalculateRemoteDeltas(
        __int64 *a1,
        __int64 *a2,
        unsigned int *a3,
        __int64 a4,
        int a5,
        unsigned int a6)
{
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v11; // r12
  __int64 v13; // rdi
  int *v14; // rsi
  __int64 v15; // rax
  __int64 v17; // [rsp+68h] [rbp+20h]

  CurrentPrcb = KeGetCurrentPrcb();
  v8 = HalpTscNopCycles;
  v9 = 0;
  v11 = HalpTscDeltas;
  v17 = HalpTscNopCycles;
  *a3 = CurrentPrcb->Number;
  *a1 = 0LL;
  *a2 = 0LL;
  if ( a6 )
  {
    v13 = 0LL;
    do
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v14 = (int *)(v8 + 4 * v13);
      if ( v9 == CurrentPrcb->Number )
      {
        *(_QWORD *)(v11 + 8 * v13) = 0LL;
        *v14 = 0;
      }
      else
      {
        v15 = HalpTscAdvSynchCalculateRemoteDelta(v9, (_DWORD *)(v8 + 4 * v13));
        *(_QWORD *)(v11 + 8 * v13) = v15;
        if ( v15 < *a1 )
        {
          *a1 = v15;
        }
        if ( v15 > *a2 )
        {
          *a2 = v15;
          *a3 = v9;
        }
        LOBYTE(CurrentPrcb) = HalpTscTraceProcessorDelta(KeGetCurrentPrcb()->Number, v9, v15, *v14);
        v8 = v17;
      }
      ++v9;
      ++v13;
    }
    while ( v9 < a6 );
  }
  return (char)CurrentPrcb;
}
