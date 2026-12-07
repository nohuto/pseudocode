/*
 * XREFs of PpmPerfResizeHistory
 * Callers:
 *     PpmPerfResizeHistoryAll
 *     PpmRegisterPerfStates
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PpmGetPerfPolicyClass
 *     PpmPerfResetHistory
 */

__int64 __fastcall PpmPerfResizeHistory(__int64 a1)
{
  unsigned int v2; // edi
  unsigned __int8 PerfPolicyClass; // al
  _DWORD *v4; // rcx
  int v5; // esi
  _DWORD *Pool2; // rax

  v2 = 0;
  PerfPolicyClass = PpmGetPerfPolicyClass((_BYTE *)a1);
  v4 = *(_DWORD **)(a1 + 32);
  v5 = *((unsigned __int8 *)&PpmCurrentProfile[89 * dword_140F11E2C + 12] + PerfPolicyClass);
  if ( v4 )
  {
    if ( *v4 == v5 )
    {
      return v2;
    }
    ExFreePoolWithTag(v4, 'pMPP');
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  if ( (unsigned __int8)v5 > 1u )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(12 * v5 + 44), 'pMPP');
    if ( Pool2 )
    {
      *Pool2 = v5;
      *(_QWORD *)(a1 + 32) = Pool2;
      PpmPerfResetHistory(a1);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
