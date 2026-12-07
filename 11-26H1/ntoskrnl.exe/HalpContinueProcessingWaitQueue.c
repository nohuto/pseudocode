/*
 * XREFs of HalpContinueProcessingWaitQueue
 * Callers:
 *     HalPutScatterGatherList
 *     HalPutScatterGatherListV3
 *     IoFreeAdapterChannelV3
 * Callees:
 *     HalpAllocateDmaResourcesInternal
 *     HalpDmaGetNextWcb
 *     IoFreeAdapterChannelV3Internal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpContinueProcessingWaitQueue(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  unsigned int v3; // esi
  int v4; // edx
  _QWORD *NextWcb; // rcx
  unsigned __int8 v7; // r11
  char v8; // bp
  char v9; // r14
  int v10; // [rsp+68h] [rbp+10h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  v3 = 0;
  NextWcb = HalpDmaGetNextWcb(a1);
  if ( NextWcb )
  {
    while ( 1 )
    {
      *(_QWORD *)(a1 + 352) = NextWcb;
      v8 = 0;
      *(_DWORD *)(a1 + 248) = *((_DWORD *)NextWcb + 10);
      *(_DWORD *)(a1 + 388) = *((_DWORD *)NextWcb + 4);
      *(_DWORD *)(a1 + 624) = 0;
      if ( CurrentIrql < 2u )
      {
        v7 = KeGetCurrentIrql();
        if ( v7 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v4) = 2;
          KiRaiseIrqlProcessIrqlFlags(v7, v4);
        }
        CurrentIrql = v7;
        v8 = 1;
      }
      v10 = 1;
      v9 = HalpAllocateDmaResourcesInternal(a1, 0LL, &v10);
      if ( !v9 || v10 == 1 )
      {
        goto LABEL_21;
      }
      if ( v10 == 2 )
      {
        goto LABEL_20;
      }
      if ( v10 == 3 )
      {
        break;
      }
LABEL_21:
      if ( v8 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      if ( v9 )
      {
        ++v3;
        NextWcb = HalpDmaGetNextWcb(a1);
        if ( NextWcb )
        {
          continue;
        }
      }
      return v3;
    }
    *(_DWORD *)(a1 + 248) = 0;
LABEL_20:
    IoFreeAdapterChannelV3Internal(a1);
    goto LABEL_21;
  }
  return v3;
}
