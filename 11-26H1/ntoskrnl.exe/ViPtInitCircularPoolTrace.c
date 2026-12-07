/*
 * XREFs of ViPtInitCircularPoolTrace
 * Callers:
 *     VfPoolTrackingEntry
 * Callees:
 *     ExAllocatePool3
 *     ExSetPoolFlags
 *     MmGetNumberOfPhysicalPages
 */

void ViPtInitCircularPoolTrace()
{
  unsigned __int64 NumberOfPhysicalPages; // rax
  int v1; // ecx
  unsigned __int64 v2; // rax
  unsigned int v3; // eax

  NumberOfPhysicalPages = MmGetNumberOfPhysicalPages(0);
  if ( (VfOptionFlags & 2) != 0 )
  {
    goto LABEL_17;
  }
  v1 = VfPoolTracesLength;
  if ( (unsigned int)VfPoolTracesLength > 0x10000 )
  {
    v3 = 0x800000;
    if ( (unsigned int)VfPoolTracesLength <= 0x800000 )
    {
      while ( v3 >= 0x10000 )
      {
        if ( (VfPoolTracesLength & v3) != 0 )
        {
          v1 = VfPoolTracesLength & v3;
          VfPoolTracesLength &= v3;
          break;
        }
        v3 >>= 1;
      }
    }
    else
    {
      v1 = 0x800000;
      VfPoolTracesLength = 0x800000;
    }
  }
  else
  {
    v2 = NumberOfPhysicalPages >> 18;
    if ( (unsigned int)v2 > 4 )
    {
      if ( (unsigned int)v2 <= 0x10 )
      {
        v1 = 0x10000;
        do
        {
          LODWORD(v2) = v2 - 4;
          v1 *= 2;
        }
        while ( (unsigned int)v2 >= 4 );
      }
      else
      {
        v1 = 0x80000;
      }
    }
    else
    {
      v1 = 0x10000;
    }
    VfPoolTracesLength = v1;
  }
  VfPoolTraces = ExAllocatePool3(POOL_FLAG_NON_PAGED, (unsigned int)(424 * v1), 'nIiV', &VfExtendedParameters, 1u);
  if ( VfPoolTraces )
  {
LABEL_17:
    ExSetPoolFlags(0x10uLL);
  }
}
