/*
 * XREFs of PpmScaleIdleStateValues
 * Callers:
 *     PpmPerfApplyProcessorState
 *     PpmResetIdlePolicy
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlRegisterLogicalProcessorFrequency
 */

void __fastcall PpmScaleIdleStateValues(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  unsigned int v4; // edx
  unsigned int v5; // eax
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // kr00_4
  int v9; // ecx
  int LpIndexFromProcessorIndex; // eax

  if ( *(_BYTE *)(a1 + 88) )
  {
    v2 = *(_QWORD *)(a1 + 392);
    if ( v2 )
    {
      v3 = *(_QWORD *)(a1 + 384);
      if ( v3 )
      {
        v4 = *(_DWORD *)(v3 + 536);
        v5 = *(_DWORD *)(v2 + 80);
        v6 = *(unsigned __int8 *)(a1 + 86);
        if ( v5 >= v4 )
        {
          LOBYTE(v5) = v4;
        }
        v7 = (unsigned __int8)v5;
        v8 = v7 * v7 * v6;
        v9 = *(unsigned __int8 *)(a1 + 87);
        *(_BYTE *)(a1 + 84) = v8 / 0x2710;
        *(_BYTE *)(a1 + 85) = (unsigned __int8)v5 * (unsigned int)(unsigned __int8)v5 * v9 / 0x2710;
        if ( *(_DWORD *)(a1 + 240) == 3 )
        {
          LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(*(_DWORD *)(a1 - 34972));
          HvlRegisterLogicalProcessorFrequency(LpIndexFromProcessorIndex, v7);
        }
      }
    }
  }
}
