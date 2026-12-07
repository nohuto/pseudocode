/*
 * XREFs of KeDetectHeterogeneousSets
 * Callers:
 *     KiAssignSubNodeSharedReadyQueues
 *     PopInitializeHeteroProcessors
 * Callees:
 *     <none>
 */

__int64 __fastcall KeDetectHeterogeneousSets(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v2; // r9d
  unsigned __int8 v4; // r8
  unsigned __int8 v5; // r10
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // cl
  __int64 v9; // rbx
  __int64 v10; // r8
  char v11; // dl
  unsigned __int8 *v12; // rcx

  v1 = KeNumberProcessors_0;
  v2 = 1;
  v4 = *(_BYTE *)(KiProcessorBlock[0] + 35488);
  v5 = v4;
  if ( (unsigned int)KeNumberProcessors_0 <= 1 )
  {
    return 0LL;
  }
  do
  {
    v6 = *(_BYTE *)(KiProcessorBlock[v2] + 35488);
    v7 = v6;
    if ( v4 < v6 )
    {
      v7 = v4;
    }
    v4 = v7;
    if ( v5 > v6 )
    {
      v6 = v5;
    }
    ++v2;
    v5 = v6;
  }
  while ( v2 < (unsigned int)KeNumberProcessors_0 );
  if ( v7 == v6 )
  {
    return 0LL;
  }
  if ( a1 )
  {
    v9 = 0LL;
    do
    {
      v10 = *(_QWORD *)(a1 + 16);
      v11 = *(_BYTE *)(KiProcessorBlock[v9] + 35488);
      *(_BYTE *)(a1 + 4 * v9 + 49) = v11;
      *(_BYTE *)(a1 + 4 * v9 + 48) = v5 - v11;
      *(_BYTE *)(v9 + v10) = v11;
      v9 = (unsigned int)(v9 + 1);
      v12 = *(unsigned __int8 **)(a1 + 24);
      *v12 = v5;
      v12[1] = v5;
    }
    while ( (unsigned int)v9 < v1 );
  }
  KiEfficiencyClassSystem = 1;
  return 1LL;
}
