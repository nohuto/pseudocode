/*
 * XREFs of HalpInterruptSwapProcessorIdentifiers
 * Callers:
 *     HalpDpReplaceControl
 * Callees:
 *     HalpInterruptEnsureLineSwapComplete
 *     HalpInterruptIsRemappingRequired
 *     HalpInterruptRestoreAllControllerState
 *     HalpInterruptUpdateLinesPostSwap
 *     HalpInterruptUpdateLocalUnitIdentifier
 *     HalpUpdateIrtDestinationId
 */

__int64 __fastcall HalpInterruptSwapProcessorIdentifiers(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        unsigned int a3)
{
  __int64 v3; // r9
  unsigned int k; // r8d
  int updated; // ebx
  __int64 v10; // rcx
  __int64 i; // rdi
  ULONG_PTR *j; // rax
  ULONG_PTR *v13; // r15
  ULONG_PTR *v14; // rcx
  ULONG_PTR *v15; // r13
  __int128 v16; // [rsp+30h] [rbp-78h] BYREF
  int v17; // [rsp+40h] [rbp-68h]
  __int128 v18; // [rsp+48h] [rbp-60h] BYREF
  int v19; // [rsp+58h] [rbp-50h]
  ULONG_PTR v20; // [rsp+C8h] [rbp+20h]

  v16 = 0LL;
  v17 = 0;
  v3 = 0LL;
  v18 = 0LL;
  v19 = 0;
LABEL_2:
  if ( (unsigned int)v3 >= a3 )
  {
    updated = 0;
    if ( HalpInterruptIsRemappingRequired() )
    {
      HalpUpdateIrtDestinationId(v10, BugCheckParameter3, BugCheckParameter4, a3);
    }
    for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    {
      updated = HalpInterruptUpdateLocalUnitIdentifier(
                  *(_DWORD *)(BugCheckParameter3 + 4 * i),
                  *(_DWORD *)(BugCheckParameter4 + 4 * i),
                  (__int64)&v18,
                  (__int64)&v16);
      if ( updated < 0 )
      {
LABEL_23:
        KeBugCheckEx(0x5Cu, 0x4000uLL, HalpInterruptProcessorState, BugCheckParameter3, BugCheckParameter4);
      }
      for ( j = (ULONG_PTR *)HalpRegisteredInterruptControllers;
            j != &HalpRegisteredInterruptControllers;
            j = (ULONG_PTR *)v20 )
      {
        v13 = j + 33;
        v14 = (ULONG_PTR *)j[33];
        v20 = *j;
        while ( v14 != v13 )
        {
          v15 = (ULONG_PTR *)*v14;
          updated = HalpInterruptUpdateLinesPostSwap(
                      (__int64)v14,
                      *(_DWORD *)(BugCheckParameter3 + 4 * i),
                      *(_DWORD *)(BugCheckParameter4 + 4 * i),
                      &v18,
                      &v16);
          if ( updated < 0 )
          {
            goto LABEL_23;
          }
          v14 = v15;
        }
      }
    }
    HalpInterruptEnsureLineSwapComplete();
    HalpInterruptRestoreAllControllerState();
    return (unsigned int)updated;
  }
  else
  {
    for ( k = 0; k < (unsigned int)HalpInterruptProcessorCount; ++k )
    {
      if ( *(_DWORD *)(((unsigned __int64)k << 6) + HalpInterruptProcessorState) == *(_DWORD *)(BugCheckParameter3
                                                                                              + 4 * v3) )
      {
        v3 = (unsigned int)(v3 + 1);
        goto LABEL_2;
      }
    }
    return 3221226021LL;
  }
}
