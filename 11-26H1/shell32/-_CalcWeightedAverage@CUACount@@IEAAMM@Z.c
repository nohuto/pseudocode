/*
 * XREFs of ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x18008CB70
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008B270 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

float __fastcall CUACount::_CalcWeightedAverage(CUACount *this, float a2)
{
  float v4; // xmm6_4
  float v5; // xmm1_4
  int v6; // ecx
  float v7; // xmm1_4
  __int64 v8; // rdx
  float v9; // xmm3_4
  float v10; // xmm0_4

  v4 = FLOAT_1_0;
  if ( (float)((float)(*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9))
             / (float)(int)g_dwSessTime) > 1.0 )
    v5 = FLOAT_1_0;
  else
    v5 = (float)(*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9))
       / (float)(int)g_dwSessTime;
  v6 = *((_DWORD *)this + 14);
  v7 = v5 * a2;
  if ( v6 < 0 )
    return v7 / v4;
  v8 = 0LL;
  do
  {
    v9 = *((float *)this + v6 + 4);
    if ( v9 < 0.0 )
      break;
    --v6;
    v10 = flt_1806433D8[v8];
    if ( v6 < 0 )
      v6 = 9;
    v4 = v4 + v10;
    v8 = (unsigned int)(v8 + 1);
    v7 = v7 + (float)(v10 * v9);
  }
  while ( (unsigned int)v8 < 0xA );
  if ( v4 != 0.0 )
    return v7 / v4;
  return v7;
}
