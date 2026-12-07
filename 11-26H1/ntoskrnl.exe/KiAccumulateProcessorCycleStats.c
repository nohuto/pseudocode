/*
 * XREFs of KiAccumulateProcessorCycleStats
 * Callers:
 *     KiEndDebugAccumulation
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAccumulateProcessorCycleStats(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v4; // rax
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 35392);
  if ( v2 && (v4 = *(_QWORD *)(a1 + 35400)) != 0 )
  {
    v5 = *(_DWORD *)(v4 + 148);
    if ( v5 == -1 )
    {
      v6 = *(_DWORD *)(v4 + 160);
    }
    else
    {
      v6 = *(_DWORD *)(v2 + 536);
      if ( v5 < v6 )
      {
        v6 = *(_DWORD *)(v4 + 148);
      }
    }
  }
  else
  {
    v6 = 100;
  }
  v7 = 0LL;
  do
  {
    if ( v6 <= *(unsigned __int16 *)(a1 + 2 * v7 + 35604) )
    {
      break;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < 3 );
  v8 = 8 * ((*(_BYTE *)(a1 + 35488) != 0) + 2 * v7) + 34816;
  result = a2 + *(_QWORD *)(v8 + a1);
  *(_QWORD *)(v8 + a1) = result;
  return result;
}
