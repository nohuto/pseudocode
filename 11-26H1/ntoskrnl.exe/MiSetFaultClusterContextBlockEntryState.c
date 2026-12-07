/*
 * XREFs of MiSetFaultClusterContextBlockEntryState
 * Callers:
 *     MiClearFaultClusterContext
 *     MiConfirmFaultClusterDescriptor
 *     MiDetermineThreadFaultCluster
 *     MiLockAndConfirmFaultClusterDescriptor
 *     MiPerformFaultClusterMaintenance
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSetFaultClusterContextBlockEntryState(__int64 a1, int a2)
{
  __int64 v3; // rax
  char v4; // r9
  char v5; // cl
  int v6; // ebx
  __int64 v7; // r10
  __int64 result; // rax
  int v9; // ett
  int v10; // r8d
  int v11; // edx
  __int64 v12; // [rsp+8h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 40) >> 60;
  v4 = 2 * v3;
  v5 = 2 * v3;
  v6 = a2 << (2 * v3);
  v7 = a1 - 48 * v3;
  v12 = *(_QWORD *)(v7 - 8);
  v9 = HIDWORD(v12);
  result = (unsigned int)_InterlockedCompareExchange(
                           (volatile signed __int32 *)(v7 - 4),
                           (a2 << v5) | HIDWORD(v12) & ~(3 << v5),
                           SHIDWORD(v12));
  if ( v9 == (_DWORD)result )
  {
    v10 = SHIDWORD(v12) >> v4;
  }
  else
  {
    do
    {
      v10 = (int)result >> v4;
      v11 = result;
      result = (unsigned int)_InterlockedCompareExchange(
                               (volatile signed __int32 *)(v7 - 4),
                               v6 | result & ~(3 << v5),
                               result);
    }
    while ( (_DWORD)result != v11 );
  }
  if ( (v10 & 3) == 3 )
  {
    result = *(_QWORD *)(v7 - 16);
    _InterlockedDecrement64((volatile signed __int64 *)(result + 32));
  }
  return result;
}
