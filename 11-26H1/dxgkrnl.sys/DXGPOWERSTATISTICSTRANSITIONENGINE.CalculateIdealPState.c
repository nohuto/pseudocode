/*
 * XREFs of ?CalculateIdealPState@DXGPOWERSTATISTICSTRANSITIONENGINE@@AEAAII@Z
 * Callers:
 *     ?CalculatePState@DXGPOWERSTATISTICSTRANSITIONENGINE@@AEAAXI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGPOWERSTATISTICSTRANSITIONENGINE::CalculateIdealPState(
        DXGPOWERSTATISTICSTRANSITIONENGINE *this,
        unsigned int a2)
{
  unsigned int *v2; // rdi
  unsigned int v3; // r9d
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r11
  __int64 result; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8

  v2 = (unsigned int *)*((_QWORD *)this + 2);
  v3 = *v2;
  v4 = -1LL;
  v5 = a2 * (unsigned __int64)v2[*((unsigned int *)this + 14) + 1] / *(unsigned int *)(*(_QWORD *)this + 4764LL);
  for ( result = *v2; ; result = (unsigned int)v7 )
  {
    if ( !(_DWORD)result )
    {
      return 0LL;
    }
    v7 = (unsigned int)(result - 1);
    v8 = v2[v7 + 1];
    v9 = v8 - v5;
    if ( v8 <= v5 )
    {
      v9 = v5 - v8;
    }
    if ( v9 >= v4 )
    {
      break;
    }
    v4 = v9;
  }
  if ( (unsigned int)result >= v3 )
  {
    return v3 - 1;
  }
  return result;
}
