/*
 * XREFs of MiGetPoolPages
 * Callers:
 *     RtlpHpEnvAllocVA
 * Callees:
 *     memset_0
 *     MiGetCachedPoolPages
 *     MiGetPageChain
 *     MiInitializePoolPageChainPacket
 *     MiObtainPoolCharges
 *     MiRetryNonPagedAllocation
 *     MiReturnExcessPoolCharges
 *     MiReturnPhysicalPoolPages
 *     MiSufficientAvailablePages
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MiGetPoolPages(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // rsi
  __int16 v5; // dx
  unsigned int v6; // ebx
  _QWORD *v7; // r14
  __int64 v8; // rcx
  _BYTE v10[24]; // [rsp+20h] [rbp-49h] BYREF
  int v11; // [rsp+38h] [rbp-31h]
  __int64 Destination; // [rsp+70h] [rbp+7h] BYREF
  __int64 v13; // [rsp+78h] [rbp+Fh]
  __int64 v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]

  memset_0(v10, 0, 0x70uLL);
  RtlCopyVolatileMemory(
    &Destination,
    (const volatile void *)(qword_140E2DA78 + 96 + 384LL * *(unsigned int *)(a1 + 96)),
    8uLL);
  if ( Destination && MiGetCachedPoolPages(a1) )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)(a1 + 32);
  if ( (unsigned int)MiObtainPoolCharges(v4, 0, v2, v3) )
  {
    v5 = *(_WORD *)(a1 + 100);
    v11 = *(_DWORD *)(a1 + 96) + 1;
    v6 = (v5 & 0x200) != 0 ? 688 : 640;
    if ( *(_BYTE *)(a1 + 102) == 2 )
    {
      v6 = (v5 & 0x200) != 0 ? 689 : 641;
    }
    if ( (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0 )
    {
      *(_WORD *)(a1 + 100) = v5 | 0x400;
    }
    if ( !v4 )
    {
      return 0LL;
    }
    v7 = (_QWORD *)(a1 + 16);
    while ( v4 == 1
         || (*(_WORD *)(a1 + 100) & 0x400) == 0
         || (unsigned int)MiSufficientAvailablePages((__int64)&MiSystemPartition, v4 + 50) )
    {
      MiRetryNonPagedAllocation((*(unsigned __int16 *)(a1 + 100) >> 10) & 1);
      MiInitializePoolPageChainPacket(v11, v6, v4, (__int64)v10);
      MiGetPageChain((__int64)v10);
      v8 = v15;
      if ( v15 )
      {
        if ( *v7 )
        {
          **(_QWORD **)(a1 + 24) = v13;
          v8 = v15;
          *(_QWORD *)(a1 + 32) += v15;
        }
        else
        {
          *v7 = v13;
          *(_QWORD *)(a1 + 32) = v8;
        }
        v4 -= v8;
        *(_QWORD *)(a1 + 24) = v14;
      }
      else if ( !(unsigned int)MiRetryNonPagedAllocation((*(unsigned __int16 *)(a1 + 100) >> 10) & 1) )
      {
        break;
      }
      if ( !v4 )
      {
        break;
      }
    }
    if ( !v4 )
    {
      return 0LL;
    }
    MiReturnPhysicalPoolPages(*(_QWORD *)a1, a1 + 16);
    MiReturnExcessPoolCharges(v4, 0);
  }
  else
  {
    MiReturnPhysicalPoolPages(*(_QWORD *)a1, a1 + 16);
  }
  return 3221225626LL;
}
