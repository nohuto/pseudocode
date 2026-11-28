/*
 * XREFs of PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x140081E8C
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x14009EEFC (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x140081D68 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 *     PciFpbpConfigureDeviceBusNumbers @ 0x140081FEC (PciFpbpConfigureDeviceBusNumbers.c)
 *     PciFpbpRequestBusNumbers @ 0x140082064 (PciFpbpRequestBusNumbers.c)
 *     PciFindResourceHintBySlot @ 0x1400A5A58 (PciFindResourceHintBySlot.c)
 */

__int64 __fastcall PciFpbpConfigureBestBusNumberRangeForNonFpbBridge(__int64 a1, _DWORD **a2, __int64 a3)
{
  int v5; // r13d
  unsigned int v7; // eax
  __int64 ResourceHintBySlot; // r8
  unsigned int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  __int64 i; // rdi
  int v16; // r15d
  int v17; // r14d
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  int v20; // [rsp+38h] [rbp-8h]
  unsigned int v21; // [rsp+70h] [rbp+30h] BYREF

  v5 = a1;
  if ( *(_DWORD *)(a1 + 32) != 1 )
    return 3221225485LL;
  v7 = PciFpbpComputeAverageBusNumberForChildrenBridge(a2);
  ResourceHintBySlot = 0LL;
  v9 = v7;
  v10 = *((_QWORD *)*a2 + 167);
  if ( v10 )
    ResourceHintBySlot = PciFindResourceHintBySlot(v10, *(unsigned int *)(a3 + 36));
  v11 = *(_DWORD *)(a3 + 1688);
  v12 = 1;
  if ( v11 < 7 )
    v12 = 63 - 9 * v11;
  v13 = 1;
  if ( ResourceHintBySlot )
    v13 = *(unsigned __int8 *)(ResourceHintBySlot + 73);
  if ( (_bittest64((const signed __int64 *)(a3 + 1712), 0x28u)
     || !ResourceHintBySlot
     || *(_DWORD *)(ResourceHintBySlot + 88))
    && v13 <= v9 )
  {
    HIDWORD(v19) = v13;
    v20 = 1;
    if ( v9 > v12 )
      v9 = v12;
    LODWORD(v19) = v9;
    v14 = 3;
  }
  else
  {
    v19 = v13 | 0x100000000LL;
    v14 = 2;
  }
  v21 = 0;
  for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
  {
    v16 = *((_DWORD *)&v19 + i);
    LOBYTE(v18) = 1;
    v17 = PciFpbpRequestBusNumbers(v5, 0, 0, v16, (__int64)&v21, v18, v19);
    if ( v17 >= 0 )
    {
      if ( v16 )
      {
        PciFpbpConfigureDeviceBusNumbers(a2, a3, v21, v16 + v21 - 1);
        _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 2uLL);
        return (unsigned int)v17;
      }
      break;
    }
  }
  return (unsigned int)-1073741823;
}
