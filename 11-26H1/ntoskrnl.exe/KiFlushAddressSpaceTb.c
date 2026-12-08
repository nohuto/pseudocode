/*
 * XREFs of KiFlushAddressSpaceTb
 * Callers:
 *     KeFlushEntireTb
 *     KeFlushProcessTb
 *     MiFlushEntireTbDueToAttributeChange
 *     MiManageUltraSpacePageTable
 * Callees:
 *     HvlpFastFlushAddressSpaceTb
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpUseExtendedProcessorSetHypercalls
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxSetTimeStampBusy
 */

__int64 __fastcall KiFlushAddressSpaceTb(__int64 a1, unsigned __int64 a2, char a3, char a4)
{
  volatile _KAFFINITY_EX *v5; // r10
  __int64 v6; // r11
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bl

  v5 = (volatile _KAFFINITY_EX *)a2;
  v6 = a1;
  if ( a1 )
  {
    if ( a2 )
    {
      goto LABEL_3;
    }
LABEL_4:
    if ( (HvlEnlightenments & 0x80u) == 0 )
    {
      return HvlpSlowFlushAddressSpaceTb(v6, (unsigned __int64)v5, a3);
    }
    else
    {
      return HvlpFastFlushAddressSpaceTb(v6, v5, a3);
    }
  }
  if ( !a2 )
  {
    if ( a4 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 12 )
      {
        __writecr8(0xCuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
      }
      if ( KxSetTimeStampBusy(&KiTbFlushTimeStamp) )
      {
        if ( (HvlEnlightenments & 0x80u) == 0 )
        {
          HvlpSlowFlushAddressSpaceTb(0LL, 0LL, a3);
        }
        else
        {
          HvlpFastFlushAddressSpaceTb(0LL, 0LL, a3);
        }
        _InterlockedIncrement(&KiTbFlushTimeStamp);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
      return result;
    }
    goto LABEL_4;
  }
LABEL_3:
  if ( !HvlpUseExtendedProcessorSetHypercalls() )
  {
    goto LABEL_4;
  }
  if ( ((HvlpFlags >> 8) & 0xF) + 5 > 0xE || (HvlEnlightenments & 0x80u) == 0 )
  {
    return HvlpSlowFlushAddressSpaceTbEx(v6, (__int64)v5, a3);
  }
  else
  {
    return HvlpFastFlushAddressSpaceTbEx(v6, (__int64)v5, a3);
  }
}
