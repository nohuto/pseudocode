/*
 * XREFs of ?vDisableTimers@@YAXK@Z
 * Callers:
 *     ?vDisableSynchronizeNKAPC@@YAXPEAX00@Z
 *     vDisableSynchronize
 * Callees:
 *     <none>
 */

void __fastcall vDisableTimers(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rdx

  v1 = a1;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  if ( (v1 & 0x40) != 0 )
  {
    --*(_DWORD *)(v2 + 4712);
  }
  if ( v1 < 0 )
  {
    --*(_QWORD *)(v2 + 4720);
  }
}
