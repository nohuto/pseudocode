/*
 * XREFs of HvlpSelectLpSet
 * Callers:
 *     HvlStartBootLogicalProcessors
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalEnumerateProcessors
 *     HviGetImplementationLimits
 *     HvlpComputeLpComparisonMetrics
 *     HvlpLpComparison
 *     HvlpQueryApicIdAndNumaNode
 */

__int64 __fastcall HvlpSelectLpSet(unsigned int a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v5; // r12d
  unsigned int CoresPerPhysicalProcessor; // r13d
  unsigned int LogicalProcessorsPerCore; // r15d
  unsigned int i; // r14d
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // r13d
  int v16; // r14d
  int v17; // r11d
  int v18; // r15d
  int v19; // r13d
  unsigned int v20; // esi
  unsigned int v21; // r10d
  unsigned __int16 v22; // ax
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // r9d
  unsigned int j; // edx
  __int64 k; // r8
  unsigned int v29; // ecx
  int v30; // edx
  unsigned int v31; // ecx
  _WORD v32[2]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v33; // [rsp+24h] [rbp-44h] BYREF
  int v34; // [rsp+28h] [rbp-40h]
  unsigned int v35; // [rsp+2Ch] [rbp-3Ch]
  unsigned int v36; // [rsp+30h] [rbp-38h] BYREF
  int v37; // [rsp+34h] [rbp-34h] BYREF
  int v38; // [rsp+38h] [rbp-30h]
  __int128 v39; // [rsp+40h] [rbp-28h] BYREF

  v32[0] = 0;
  v36 = 0;
  v33 = 0;
  v37 = 0;
  v35 = 0;
  v39 = 0LL;
  if ( (HvlpRootFlags & 1) == 0 )
  {
    KeHypervisorNumprocSpecified = 0;
    KeRootProcSpecified = 0;
    KeRootProcNumaNodesSpecified = 0;
    KeRootProcPerNodeSpecified = 0;
    KeRootProcPerCoreSpecified = 0;
    KeRootProcNumaNodeLpsSpecified = 0;
  }
  if ( (HvlpRootFlags & 0x800) != 0 )
  {
    KeRootProcSpecified = 0;
    KeRootProcNumaNodesSpecified = 0;
    KeRootProcPerNodeSpecified = 0;
    KeRootProcPerCoreSpecified = 1;
    KeRootProcNumaNodeLpsSpecified = 0;
  }
  HviGetImplementationLimits(&v39);
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = 64;
  if ( (unsigned int)v39 < 0x40 )
  {
    v5 = v39;
  }
  CoresPerPhysicalProcessor = CurrentPrcb->CoresPerPhysicalProcessor;
  LogicalProcessorsPerCore = KeGetCurrentPrcb()->LogicalProcessorsPerCore;
  if ( KeRootProcSpecified && KeRootProcSpecified < v5 && !KeRootProcNumaNodesSpecified )
  {
    v5 = KeRootProcSpecified;
  }
  v38 = HalEnumerateProcessors((unsigned int)KeRegisteredProcessors);
  for ( i = 0; i < a1; ++i )
  {
    v9 = 40LL * i;
    v10 = a2 + v9;
    *(_BYTE *)(a2 + v9) = 1;
    result = HvlpQueryApicIdAndNumaNode(i, (_DWORD *)(a2 + (v9 | 4)), v32);
    v35 = result;
    if ( (_DWORD)result == -1073741275 )
    {
      v35 = 0;
      *(_BYTE *)v10 = 0;
    }
    else
    {
      if ( (int)result < 0 )
      {
        return result;
      }
      v12 = HvlpQueryProximityId;
      v13 = v32[0];
      *(_WORD *)(v10 + 8) = v32[0];
      if ( v12 )
      {
        if ( (int)guard_dispatch_icall_no_overrides(v13, &v37, &v36) < 0
          || !HvlpQueryProximityNode
          || (v14 = guard_dispatch_icall_no_overrides(v36, &v33), LOWORD(v13) = v33, v14 < 0) )
        {
          LOWORD(v13) = v32[0];
        }
      }
      *(_WORD *)(v10 + 10) = v13;
      *(_WORD *)(v10 + 12) = v13;
    }
  }
  v15 = LogicalProcessorsPerCore * CoresPerPhysicalProcessor;
  v16 = 1;
  *(_BYTE *)(a2 + 1) = 1;
  v17 = 1;
  v34 = 1;
  v18 = 1;
  v19 = -v15;
  v20 = 0;
  while ( 1 )
  {
    v21 = 0;
    if ( !a1 )
    {
      break;
    }
    do
    {
      if ( *(_BYTE *)(a2 + 40LL * v21) )
      {
        if ( *(_BYTE *)(a2 + 40LL * v21 + 1)
          || (v22 = *(_WORD *)(a2 + 40LL * v21 + 8), v22 >= (unsigned __int16)KeNumberNodes)
          || (*(_BYTE *)(KeNodeBlock[*(unsigned __int16 *)(a2 + 40LL * v21 + 8)] + 10) & 2) == 0
          || v16 == 2048
          || v16 == v38
          || KeBootprocSpecified && v16 == KeBootprocSpecified
          || KeNumprocSpecified && v21 >= KeNumprocSpecified
          || KeHypervisorNumprocSpecified && v16 == KeHypervisorNumprocSpecified )
        {
LABEL_49:
          *(_BYTE *)(a2 + 40LL * v21) = 0;
        }
        else
        {
          if ( v18 == v5 )
          {
            v23 = 0;
            while ( *(_WORD *)(a2 + 40LL * v23 + 8) != v22 || !*(_BYTE *)(a2 + 40LL * v23 + 1) )
            {
              if ( ++v23 >= a1 )
              {
                if ( v23 == a1 )
                {
                  goto LABEL_49;
                }
                break;
              }
            }
          }
          if ( v17 == KeRegisteredProcessors )
          {
            v24 = 0;
            while ( (v19 & *(_DWORD *)(a2 + 40LL * v21 + 4)) != (v19 & *(_DWORD *)(a2 + 40LL * v24 + 4))
                 || !*(_BYTE *)(a2 + 40LL * v24 + 1) )
            {
              if ( ++v24 >= a1 )
              {
                if ( v24 != a1 )
                {
                  break;
                }
                goto LABEL_49;
              }
            }
          }
        }
      }
      ++v21;
    }
    while ( v21 < a1 );
    v25 = 0;
    while ( !*(_BYTE *)(a2 + 40LL * v25) )
    {
      if ( ++v25 >= a1 )
      {
        goto LABEL_56;
      }
    }
LABEL_57:
    if ( a1 )
    {
      do
      {
        if ( *(_BYTE *)(a2 + 40LL * v20) )
        {
          HvlpComputeLpComparisonMetrics(a1, a2, v20);
        }
        ++v20;
      }
      while ( v20 < a1 );
    }
    v26 = -1;
    v20 = 0;
    for ( j = 0; j < a1; ++j )
    {
      if ( *(_BYTE *)(a2 + 40LL * j) )
      {
        v26 = j;
        break;
      }
    }
    for ( k = v26 + 1; (unsigned int)k < a1; k = (unsigned int)(k + 1) )
    {
      if ( *(_BYTE *)(a2 + 40 * k) && (unsigned int)HvlpLpComparison(5 * k, a2, k, v26) == -1 )
      {
        v26 = k;
      }
    }
    ++v16;
    v29 = 0;
    v30 = v19 & *(_DWORD *)(a2 + 40LL * v26 + 4);
    *(_BYTE *)(a2 + 40LL * v26 + 1) = 1;
    if ( a1 )
    {
      while ( v29 == v26 || !*(_BYTE *)(a2 + 40LL * v29 + 1) || (v19 & *(_DWORD *)(a2 + 40LL * v29 + 4)) != v30 )
      {
        if ( ++v29 >= a1 )
        {
          goto LABEL_77;
        }
      }
      v17 = v34;
    }
    else
    {
LABEL_77:
      v17 = v34;
      if ( v29 == a1 )
      {
        v17 = ++v34;
      }
    }
    v31 = 0;
    if ( a1 )
    {
      while ( v31 == v26
           || !*(_BYTE *)(a2 + 40LL * v31 + 1)
           || *(_WORD *)(a2 + 40LL * v31 + 8) != *(_WORD *)(a2 + 40LL * v26 + 8) )
      {
        if ( ++v31 >= a1 )
        {
          goto LABEL_85;
        }
      }
    }
    else
    {
LABEL_85:
      if ( v31 == a1 )
      {
        ++v18;
      }
    }
  }
  v25 = 0;
LABEL_56:
  if ( v25 != a1 )
  {
    goto LABEL_57;
  }
  return v35;
}
