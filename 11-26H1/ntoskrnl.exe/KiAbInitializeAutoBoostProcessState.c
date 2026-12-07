/*
 * XREFs of KiAbInitializeAutoBoostProcessState
 * Callers:
 *     KeInitializeProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall KiAbInitializeAutoBoostProcessState(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // r9d
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // r9d
  unsigned int v7; // r11d
  __int64 v8; // rcx

  if ( (KiAbpGlobalState & 1) != 0 )
  {
    *a2 = ((unsigned int)(KeMaximumProcessors - 1) >> 3) + 1;
    v3 = 0;
    do
    {
      result = v3++;
      v5 = 3 * result;
      *(_QWORD *)&a2[2 * v5 + 2] = 0LL;
      *(_QWORD *)&a2[2 * v5 + 4] = 0LL;
      *(_QWORD *)&a2[2 * v5 + 6] = 0LL;
    }
    while ( v3 < *a2 );
  }
  else
  {
    v6 = ((unsigned int)(KeMaximumProcessors - 1) >> 3) + 1;
    v7 = 0;
    do
    {
      result = v7++;
      v8 = 3 * result;
      *(_QWORD *)&a2[2 * v8] = 0LL;
      *(_QWORD *)&a2[2 * v8 + 2] = 0LL;
      *(_QWORD *)&a2[2 * v8 + 4] = 0LL;
    }
    while ( v7 < v6 );
    *(_DWORD *)(a1 + 96) = v6;
  }
  *(_QWORD *)(a1 + 88) = a2;
  return result;
}
