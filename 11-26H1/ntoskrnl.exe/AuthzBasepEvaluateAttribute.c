/*
 * XREFs of AuthzBasepEvaluateAttribute
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthzBasepEvaluateAttribute(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int v3; // edx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  _QWORD *v9; // rax
  bool v11; // zf

  if ( !a1 )
  {
    return (unsigned int)-1;
  }
  v2 = *(_DWORD *)(a1 + 40);
  if ( !v2 )
  {
    return 0;
  }
  if ( v2 > 1 )
  {
    return 1;
  }
  v3 = 0;
  v4 = *(unsigned __int16 *)(a1 + 32) - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 2;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
            goto LABEL_9;
          }
          if ( v8 != 10 )
          {
            return v3;
          }
        }
        v11 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL) == 0;
      }
      else
      {
        v11 = **(_WORD **)(a1 + 48) == 0;
      }
      if ( v11 )
      {
        return v3;
      }
      return 1;
    }
  }
LABEL_9:
  v9 = *(_QWORD **)(a1 + 48);
  if ( v9 && *v9 )
  {
    return 1;
  }
  return v3;
}
