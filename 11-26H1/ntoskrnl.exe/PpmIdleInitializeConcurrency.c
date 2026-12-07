/*
 * XREFs of PpmIdleInitializeConcurrency
 * Callers:
 *     PpmParkInitParkNode
 * Callees:
 *     ExAllocatePool3
 *     memmove
 *     PpmQueryTime
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall PpmIdleInitializeConcurrency(__int64 a1, unsigned __int16 *a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v6; // r14d
  int v7; // eax
  int v8; // r11d
  int v9; // ebp
  _DWORD *v10; // rbx
  _DWORD *v11; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0;
  v7 = RtlCountSetBitsAffinityEx(a2);
  v9 = v7;
  if ( a4 && v7 == a4[2] )
  {
    v10 = a4;
  }
  else
  {
    ExtendedParameters = 0LL;
    *(_BYTE *)&ExtendedParameters.0 = 3;
    *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
    ExtendedParameters.PreferredNode = v8 | 0x80000000;
    v11 = ExAllocatePool3(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v7 + 336), 'pMPP', &ExtendedParameters, 1u);
    v10 = v11;
    if ( v11 )
    {
      *(_QWORD *)v11 = 0LL;
      v11[2] = v9;
      PpmQueryTime();
    }
    v6 = -1073741670;
  }
  *a3 = v10;
  return v6;
}
