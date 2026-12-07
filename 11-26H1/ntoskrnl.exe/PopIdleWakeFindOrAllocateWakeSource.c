/*
 * XREFs of PopIdleWakeFindOrAllocateWakeSource
 * Callers:
 *     PopIdleWakeNotifyWakeSource
 * Callees:
 *     PopIdleWakeAreIdenticalWakeSources
 *     PopIdleWakeAssignAccountingToSource
 */

int *__fastcall PopIdleWakeFindOrAllocateWakeSource(__int64 a1, int a2, __int64 a3)
{
  int *v6; // r14
  unsigned int i; // esi
  __int64 v8; // rbp
  int v9; // eax

  if ( (unsigned int)a2 <= 0xB )
  {
    return (int *)(a1 + 1184LL * a2 + 144);
  }
  for ( i = 12; i < 0x20; ++i )
  {
    v8 = 1184LL * i;
    v6 = (int *)(v8 + a1 + 144);
    v9 = *(_DWORD *)(a1 + v8 + 144);
    if ( v9 == 130 )
    {
      PopIdleWakeAssignAccountingToSource(a1, v8 + a1 + 144, a2, a3);
      *v6 = a2;
      *(_OWORD *)(a1 + v8 + 152) = *(_OWORD *)a3;
      *(_OWORD *)(a1 + v8 + 168) = *(_OWORD *)(a3 + 16);
      *(_OWORD *)(a1 + v8 + 184) = *(_OWORD *)(a3 + 32);
      *(_OWORD *)(a1 + v8 + 200) = *(_OWORD *)(a3 + 48);
      *(_OWORD *)(a1 + v8 + 216) = *(_OWORD *)(a3 + 64);
      *(_OWORD *)(a1 + v8 + 232) = *(_OWORD *)(a3 + 80);
      *(_OWORD *)(a1 + v8 + 248) = *(_OWORD *)(a3 + 96);
      *(_OWORD *)(a1 + v8 + 264) = *(_OWORD *)(a3 + 112);
      *(_QWORD *)(a1 + v8 + 280) = *(_QWORD *)(a3 + 128);
      return v6;
    }
    if ( a2 == v9 && PopIdleWakeAreIdenticalWakeSources(a2, (_BYTE *)(v8 + a1 + 152), (_BYTE *)a3) )
    {
      return v6;
    }
  }
  return (int *)(a1 + 4880);
}
