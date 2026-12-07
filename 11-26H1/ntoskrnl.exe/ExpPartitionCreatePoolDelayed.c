/*
 * XREFs of ExpPartitionCreatePoolDelayed
 * Callers:
 *     ExpWorkQueueManagerThread
 * Callees:
 *     ExpPartitionCreatePoolInternal
 *     KeIsNodeInitialized
 */

__int64 __fastcall ExpPartitionCreatePoolDelayed(__int64 a1, unsigned __int16 *a2, int a3, int a4)
{
  int v4; // eax
  __int64 v7; // r10
  __int64 v8; // rdi
  unsigned __int16 v9; // r8
  unsigned int v10; // r9d
  int v11; // r11d
  unsigned __int16 *v12; // rax
  __int64 v13; // rdx
  __int64 result; // rax
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a2;
  v15 = 0LL;
  v7 = (unsigned int)(a4 + ExpMaxSubQueueCount * (a3 + 8 * v4));
  v8 = (unsigned int)v7;
  if ( KeIsNodeInitialized(((unsigned int)*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7) >> 1) & 0x7F) )
  {
    v12 = (unsigned __int16 *)KeNodeBlock[v9];
  }
  else
  {
    v12 = 0LL;
  }
  v13 = 0LL;
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * ExpMaxSubQueueCount * (v11 + 8 * (unsigned int)*v12)) & 1) == 0 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * ExpMaxSubQueueCount * (v11 + 8 * (unsigned int)*v12));
  }
  result = ExpPartitionCreatePoolInternal(a1, *(_DWORD *)(v13 + 716), *(_DWORD *)(v13 + 724), a2, v11, v10, &v15);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v8) = v15;
  }
  return result;
}
