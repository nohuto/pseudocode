/*
 * XREFs of HvlpAffinityToHvProcessorSet
 * Callers:
 *     HvlMapDeviceInterrupt
 *     HvlParkedVirtualProcessors
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpFastFlushListTbEx
 *     HvlpFastSendSyntheticClusterIpiEx
 *     HvlpRequestProxyInterruptDoorbellGhcbEx
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowSendSyntheticClusterIpiEx
 *     HvlRetargetDeviceInterrupt
 *     HvlWakeVirtualProcessors
 * Callees:
 *     memset_0
 */

__int64 __fastcall HvlpAffinityToHvProcessorSet(__int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned __int64 v3; // r13
  unsigned int v6; // r9d
  unsigned __int64 v7; // r14
  unsigned __int16 v8; // bp
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r15
  char v12; // al
  __int64 v14; // rax
  char v15; // [rsp+70h] [rbp+8h]

  v3 = a3;
  a2[1] = 0LL;
  if ( !a1 )
  {
    *a2 = 1LL;
    return 0LL;
  }
  v6 = 0;
  *a2 = 0LL;
  v7 = *(_QWORD *)(a1 + 8);
  v8 = 0;
  while ( 1 )
  {
    while ( !v7 )
    {
      if ( ++v8 >= *(_WORD *)a1 )
      {
        if ( v6 )
        {
          if ( v6 == 64 )
          {
            v14 = -1LL;
            goto LABEL_13;
          }
        }
        else
        {
          a2[2] = 0LL;
          v6 = 1;
        }
        v14 = (1LL << v6) - 1;
LABEL_13:
        a2[1] = v14;
        return 8 * v6;
      }
      v7 = *(_QWORD *)(a1 + 8LL * v8 + 8);
    }
    _BitScanForward64(&v9, v7);
    v7 &= ~(1LL << v9);
    v10 = *((unsigned int *)qword_140F27D28 + 64 * v8 + (unsigned __int8)v9);
    v11 = (unsigned __int8)HvlpVirtualProcessorMapping[2 * v10];
    v12 = HvlpVirtualProcessorMapping[2 * v10 + 1];
    v15 = v12;
    if ( (unsigned int)v11 < v6 )
    {
      goto LABEL_5;
    }
    if ( 8 * (unsigned __int64)(unsigned int)(v11 + 1) > v3 )
    {
      return 0xFFFFFFFFLL;
    }
    memset_0(&a2[v6 + 2], 0, 8LL * ((unsigned int)v11 - v6 + 1));
    v12 = v15;
    v6 = v11 + 1;
LABEL_5:
    a2[v11 + 2] |= 1LL << v12;
  }
}
