/*
 * XREFs of EQoSCompareProfilePriorities @ 0x140185098
 * Callers:
 *     EQoSCompareNetPolicyPriority @ 0x14017F6A8 (EQoSCompareNetPolicyPriority.c)
 *     EQoSCompareUrlPolicyPriority @ 0x14017F7E0 (EQoSCompareUrlPolicyPriority.c)
 * Callees:
 *     EQoSpCountNonWildcardMaxRateTuples @ 0x140185244 (EQoSpCountNonWildcardMaxRateTuples.c)
 */

__int64 __fastcall EQoSCompareProfilePriorities(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v5; // rax
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // r9
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // r8
  __int64 v12; // r9
  unsigned __int64 *v13; // r10
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax

  v2 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a2 + 56);
  if ( v2 == -1LL )
  {
    if ( v5 != -1LL )
      return 2LL;
  }
  else if ( v5 == -1LL || v2 < v5 )
  {
    return 0LL;
  }
  if ( v2 > v5 )
    return 2LL;
  v7 = *(_DWORD *)(a1 + 48);
  v8 = *(_DWORD *)(a2 + 48);
  if ( v7 == -1 )
  {
    if ( v8 != -1 )
      return 2LL;
  }
  else if ( v8 == -1 || v7 < v8 )
  {
    return 0LL;
  }
  if ( v7 > v8 )
    return 2LL;
  EQoSpCountNonWildcardMaxRateTuples(a1 + 64);
  v10 = EQoSpCountNonWildcardMaxRateTuples(v9 + 64);
  if ( v11 <= v10 )
  {
    if ( v11 < v10 )
      return 2LL;
    v14 = *v13;
    v15 = *(_QWORD *)(v12 + 64);
    if ( *v13 == -1LL )
    {
      if ( v15 != -1LL )
        return 2LL;
      return (unsigned int)(v15 < v14) + 1;
    }
    if ( v15 != -1LL && v14 >= v15 )
      return (unsigned int)(v15 < v14) + 1;
  }
  return 0LL;
}
