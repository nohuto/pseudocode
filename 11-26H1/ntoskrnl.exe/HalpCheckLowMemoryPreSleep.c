/*
 * XREFs of HalpCheckLowMemoryPreSleep
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     HalpMapPhysicalMemory64
 *     HalpSimpleCheck
 *     HalpUnmapVirtualAddress
 *     IoGetStackLimits
 *     memset_0
 *     MmGetPhysicalAddress
 *     RtlClearAllBits
 */

void __fastcall HalpCheckLowMemoryPreSleep(int a1)
{
  char *v1; // rbx
  unsigned __int64 v2; // rdi
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 LowLimit; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 HighLimit; // [rsp+40h] [rbp+18h] BYREF

  if ( (a1 & 0x20000) != 0 )
  {
    HighLimit = 0LL;
    LowLimit = 0LL;
    RtlClearAllBits(&HalpLowMemoryMapStack);
    IoGetStackLimits(&LowLimit, &HighLimit);
    v1 = (char *)(LowLimit & 0xFFFFFFFFFFFFF000uLL);
    v2 = (HighLimit + 4095) & 0xFFFFFFFFFFFFF000uLL;
    while ( (unsigned __int64)v1 < v2 )
    {
      PhysicalAddress = MmGetPhysicalAddress(v1);
      if ( PhysicalAddress.QuadPart < 0x100000uLL )
      {
        *((_BYTE *)HalpLowMemoryMapStack.Buffer + ((unsigned __int64)(unsigned int)(PhysicalAddress.QuadPart >> 12) >> 3)) |= 1 << ((PhysicalAddress.QuadPart >> 12) & 7);
      }
      v1 += 4096;
    }
    memset_0(HalpPhysicalMemoryCheckSums, 0, sizeof(HalpPhysicalMemoryCheckSums));
    for ( i = 0LL; i < 0x100; ++i )
    {
      v5 = (unsigned __int64)(unsigned int)i >> 3;
      if ( ((*((char *)HalpLowMemoryMap.Buffer + v5) >> (i & 7)) & 1) == 0
        && ((*((char *)HalpLowMemoryMapStack.Buffer + v5) >> (i & 7)) & 1) == 0 )
      {
        v6 = HalpMapPhysicalMemory64(i << 12, 1u, 0, 4u);
        if ( v6 )
        {
          HalpPhysicalMemoryCheckSums[i] = HalpSimpleCheck(v6);
          HalpUnmapVirtualAddress(v7, 1u, 0);
        }
      }
    }
  }
}
