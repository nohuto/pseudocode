/*
 * XREFs of KiComputeTopologyConstants
 * Callers:
 *     KiSetFeatureBits
 * Callees:
 *     KiComputeTopologyConstantsAmd
 *     KiComputeTopologyConstantsIntelCompatible
 */

void __fastcall KiComputeTopologyConstants(
        int a1,
        unsigned int a2,
        unsigned int a3,
        __int128 *a4,
        __int128 *a5,
        __int64 a6)
{
  int *v7; // r9
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF

  v7 = (int *)a6;
  *(_OWORD *)a6 = 0LL;
  *(_OWORD *)(a6 + 16) = 0LL;
  if ( (unsigned int)(a1 - 2) <= 1 )
  {
    v13 = *a5;
    KiComputeTopologyConstantsIntelCompatible(a1, a2, (unsigned int *)&v13, (int *)a6);
  }
  else if ( a1 == 1 )
  {
    v12 = *a4;
    v13 = *a5;
    KiComputeTopologyConstantsAmd(a3, &v13, (__int64)&v12, (int *)a6);
  }
  v8 = *v7;
  v7[1] = *v7;
  if ( (v8 & 1) == 0 )
  {
    v8 |= 1u;
    v7[2] = 1;
    *v7 = v8;
  }
  if ( (v8 & 2) == 0 )
  {
    v8 |= 2u;
    v7[3] = 1;
    *v7 = v8;
  }
  if ( (v8 & 4) == 0 )
  {
    v9 = v7[3];
    v8 |= 4u;
    *v7 = v8;
    v7[4] = v9;
  }
  if ( (v8 & 8) == 0 )
  {
    v10 = v7[2];
    v8 |= 8u;
    *v7 = v8;
    v7[5] = v10;
  }
  if ( (v8 & 0x20) == 0 )
  {
    v11 = v7[2] * v7[4];
    *v7 = v8 | 0x20;
    v7[7] = v11;
  }
}
