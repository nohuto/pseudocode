/*
 * XREFs of NvmeControllerAdvancedInitialize
 * Callers:
 *     NvmeAdapterFinalizeStorMQMiniportControllerStart
 *     NvmeAdapterStartMiniport
 * Callees:
 *     NvmeControllerInitPhase2
 *     NvmeControllerInitPhase3
 *     NvmeControllerPowerInitialize
 */

__int64 __fastcall NvmeControllerAdvancedInitialize(_SLIST_HEADER *SystemArgument2, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 Region; // rax
  unsigned __int64 v8; // rdx

  if ( *(_DWORD *)(SystemArgument2[37].Alignment + 516) )
  {
    LOBYTE(a2) = 1;
    result = NvmeControllerInitPhase2((__int64)SystemArgument2, a2, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    v4 = 0xFFFFFFFFLL;
    v5 = *((unsigned int *)&SystemArgument2->HeaderX64 + 2);
    v6 = v5 * *((unsigned __int16 *)&SystemArgument2[1].HeaderX64 + 3);
    if ( v6 <= 0xFFFFFFFF )
    {
      v4 = v5 * *((unsigned __int16 *)&SystemArgument2[1].HeaderX64 + 3);
      if ( !v6 )
      {
        v4 = 128LL;
      }
    }
    Region = SystemArgument2[65].Region;
    if ( Region )
    {
      v8 = *(unsigned int *)(Region + 120);
      if ( (_DWORD)v8 )
      {
        if ( v4 >= v8 )
        {
          LODWORD(v4) = *(_DWORD *)(Region + 120);
        }
      }
    }
    *(_DWORD *)(SystemArgument2[8].Alignment + 380) = v4;
    *(_DWORD *)(SystemArgument2[8].Alignment + 384) = v4;
  }
  result = NvmeControllerInitPhase3(SystemArgument2, 0);
  if ( (int)result >= 0 )
  {
    NvmeControllerPowerInitialize(SystemArgument2);
    return 0LL;
  }
  return result;
}
