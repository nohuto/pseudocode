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

__int64 HalpInitializeInterruptsBspLate()
{
  __int16 v0; // dx
  char v1; // r8
  int v2; // eax
  int v3; // r8d
  __int64 result; // rax

  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) != 0 && (int)HalpInitializeInterruptRemappingBspLate() < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x7000uLL, 3uLL, 1uLL, 0LL);
  }
  v0 = 2048;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) == 0 )
  {
    if ( HalpIsHvRemappingInterrupts() && KeGetCurrentPrcb()->CpuVendor == v1 )
    {
      v0 = 512;
    }
    goto LABEL_12;
  }
  if ( (HalpIrtAllocationFlags & 4) != 0 )
  {
    v0 = HalpIrtEntriesPerDeviceAperture;
  }
  if ( (unsigned __int16)(v0 - 1) <= 0x7FFu )
  {
LABEL_12:
    HalpInterruptPerDeviceMsiLimit = v0;
  }
  v2 = HalpInterruptModel();
  result = (unsigned int)(v2 - v3);
  if ( (unsigned int)result <= 2 )
  {
    return HalpInterruptRemapFixedLines();
  }
  return result;
}
