/*
 * XREFs of AleInspectAdjustModifiedLayerDataLocalAddress @ 0x140174798
 * Callers:
 *     AleInspectConnectRequestComplete @ 0x1400AFA60 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall AleInspectAdjustModifiedLayerDataLocalAddress(__int64 a1, _OWORD *a2)
{
  __int64 i; // r8

  for ( i = *(_QWORD *)(a1 + 272); i && (*(_DWORD *)(a1 + 316) & 0x10000) == 0; i = *(_QWORD *)(i + 272) )
    a1 = i;
  *a2 = *(_OWORD *)a1;
  a2[1] = *(_OWORD *)(a1 + 16);
  a2[2] = *(_OWORD *)(a1 + 32);
  a2[3] = *(_OWORD *)(a1 + 48);
  a2[4] = *(_OWORD *)(a1 + 64);
  a2[5] = *(_OWORD *)(a1 + 80);
  a2[6] = *(_OWORD *)(a1 + 96);
  a2[7] = *(_OWORD *)(a1 + 112);
}
