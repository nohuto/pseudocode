/*
 * XREFs of EQoSpPolicyComparePortRanges
 * Callers:
 *     EQoSCompareNetPolicyPriority
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpPolicyComparePortRanges(_WORD *a1, _WORD *a2)
{
  __int16 v2; // ax
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  __int16 v5; // ax
  int v6; // eax
  __int16 v7; // ax
  __int16 v8; // ax

  v2 = a1[29];
  v3 = -1;
  if ( v2 )
  {
    v4 = (unsigned __int16)__ROR2__(a1[30], 8) - (unsigned __int16)__ROR2__(v2, 8);
  }
  else
  {
    v4 = -1;
  }
  v5 = a2[29];
  if ( v5 )
  {
    v6 = (unsigned __int16)__ROR2__(a2[30], 8) - (unsigned __int16)__ROR2__(v5, 8);
  }
  else
  {
    v6 = -1;
  }
  if ( v4 == v6 )
  {
    v7 = a1[31];
    if ( v7 )
    {
      v4 = (unsigned __int16)__ROR2__(a1[32], 8) - (unsigned __int16)__ROR2__(v7, 8);
    }
    else
    {
      v4 = -1;
    }
    v8 = a2[31];
    if ( v8 )
    {
      v3 = (unsigned __int16)__ROR2__(a2[32], 8) - (unsigned __int16)__ROR2__(v8, 8);
    }
  }
  else
  {
    v3 = v6;
  }
  if ( v3 <= v4 )
  {
    return (unsigned int)(v3 < v4) + 1;
  }
  else
  {
    return 0LL;
  }
}
