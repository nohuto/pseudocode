/*
 * XREFs of PpmParkFindOverUtilizedProcessors
 * Callers:
 *     PpmParkCalculateCoreParkingMask
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     memset_0
 */

__int64 __fastcall PpmParkFindOverUtilizedProcessors(__int64 a1, unsigned int a2, unsigned __int16 *a3)
{
  unsigned __int16 v6; // bx
  unsigned __int64 v7; // rdi
  unsigned int v8; // ecx
  unsigned __int64 v9; // rdx
  unsigned int v10; // ebp
  __int64 result; // rax

  memset_0(a3 + 4, 0, 8LL * *a3);
  *a3 = 1;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 24);
LABEL_2:
  if ( a1 == -16 )
  {
    v8 = v6 + 1;
  }
  else
  {
    v8 = *(unsigned __int16 *)(a1 + 16);
  }
  while ( 1 )
  {
    if ( v7 )
    {
      _BitScanForward64(&v9, v7);
      v7 &= ~(1LL << v9);
      v10 = *((_DWORD *)qword_140F27D28 + 64 * v6 + (unsigned __int8)v9);
      if ( *(_DWORD *)(KeGetPrcb(v10) + 35436) >= a2 )
      {
        KeAddProcessorAffinityEx(a3, v10);
      }
      goto LABEL_2;
    }
    result = ++v6;
    if ( v6 >= v8 )
    {
      return result;
    }
    v7 = *(_QWORD *)(a1 + 8LL * v6 + 24);
  }
}
