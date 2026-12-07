/*
 * XREFs of KiGetComparisonRanks
 * Callers:
 *     KiDirectSwitchThread
 *     KiEvaluateGroupSchedulingPreemption
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetComparisonRanks(__int64 a1, __int64 a2, _DWORD *a3, unsigned int *a4)
{
  unsigned int v6; // edx
  __int64 result; // rax
  unsigned __int8 v8; // r8
  unsigned int v9; // r10d
  unsigned __int8 v10; // r9
  char v11; // r11

  if ( a1 == a2 )
  {
    v6 = *(_DWORD *)(a1 + 140);
    result = v6;
    goto LABEL_3;
  }
  v8 = *(_BYTE *)(a2 + 130);
  v9 = 0;
  v10 = *(_BYTE *)(a1 + 130);
  if ( v10 > v8 )
  {
    v11 = 1;
    do
    {
      result = *(unsigned int *)(a1 + 140);
      a1 = *(_QWORD *)(a1 + 440);
      if ( (unsigned int)result <= v9 )
      {
        result = v9;
      }
      v9 = result;
    }
    while ( *(_BYTE *)(a1 + 130) > v8 );
  }
  else
  {
    if ( v10 >= v8 )
    {
      goto LABEL_6;
    }
    v11 = -1;
    do
    {
      result = *(unsigned int *)(a2 + 140);
      a2 = *(_QWORD *)(a2 + 440);
      if ( (unsigned int)result <= v9 )
      {
        result = v9;
      }
      v9 = result;
    }
    while ( v10 < *(_BYTE *)(a2 + 130) );
  }
  if ( a1 == a2 )
  {
    if ( v11 > 0 )
    {
      v6 = 0;
    }
    else
    {
      v6 = result;
      result = 0LL;
    }
    goto LABEL_3;
  }
LABEL_6:
  while ( *(_QWORD *)(a1 + 440) != *(_QWORD *)(a2 + 440) )
  {
    a1 = *(_QWORD *)(a1 + 440);
    a2 = *(_QWORD *)(a2 + 440);
  }
  v6 = *(_DWORD *)(a2 + 140);
  result = *(unsigned int *)(a1 + 140);
LABEL_3:
  *a3 = result;
  *a4 = v6;
  return result;
}
