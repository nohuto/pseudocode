/*
 * XREFs of HalpInitializeInterruptsBspLate
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     HalpInitializeInterruptRemappingBspLate
 *     HalpInterruptModel
 *     HalpInterruptRemapFixedLines
 *     HalpIsHvRemappingInterrupts
 */

__int64 __fastcall HalpInitializeInterruptsBspLate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // eax
  int v8; // r8d
  __int64 result; // rax

  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 && (int)HalpInitializeInterruptRemappingBspLate() < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x7000uLL, 3uLL, 1uLL, 0LL);
  }
  v4 = 2048LL;
  v5 = 1LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) == 0 )
  {
    if ( HalpIsHvRemappingInterrupts() && KeGetCurrentPrcb()->CpuVendor == (_BYTE)v5 )
    {
      v4 = 512LL;
    }
    goto LABEL_12;
  }
  if ( (HalpIrtAllocationFlags & 4) != 0 )
  {
    v4 = (unsigned __int16)HalpIrtEntriesPerDeviceAperture;
  }
  v6 = 2047LL;
  if ( (unsigned __int16)(v4 - 1) <= 0x7FFu )
  {
LABEL_12:
    HalpInterruptPerDeviceMsiLimit = v4;
  }
  v7 = HalpInterruptModel(v6, v4, v5, a4);
  result = (unsigned int)(v7 - v8);
  if ( (unsigned int)result <= 2 )
  {
    return HalpInterruptRemapFixedLines();
  }
  return result;
}
