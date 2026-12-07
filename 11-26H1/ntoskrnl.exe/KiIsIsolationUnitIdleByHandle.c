/*
 * XREFs of KiIsIsolationUnitIdleByHandle
 * Callers:
 *     KiChooseTargetProcessor
 *     KiDeferredReadySingleThread
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     <none>
 */

__int64 __fastcall KiIsIsolationUnitIdleByHandle(int *a1)
{
  int v1; // edx
  unsigned __int64 v2; // rax
  __int64 result; // rax
  _BYTE *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned __int64 v7; // [rsp+8h] [rbp+8h]

  v1 = *a1;
  v2 = *(_QWORD *)a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v7 = v2;
  if ( (v1 & 1) == 0 )
  {
    return !(*(_BYTE *)(v2 + 35) & 1);
  }
  v4 = *(_BYTE **)(v2 + 36632);
  result = 1LL;
  if ( *v4 )
  {
    v5 = 0LL;
    do
    {
      v6 = *(_QWORD *)&v4[8 * v5 + 8];
      v5 = (unsigned int)(v5 + 1);
      result = (*(unsigned __int8 *)(v6 + 35) ^ 1) & (unsigned int)result;
    }
    while ( (unsigned int)v5 < (unsigned __int8)*v4 );
  }
  return result;
}
