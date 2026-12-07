/*
 * XREFs of HalpCheckLowMemoryPostSleep
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     HalpMapPhysicalMemory64
 *     HalpSimpleCheck
 *     HalpUnmapVirtualAddress
 */

void __fastcall HalpCheckLowMemoryPostSleep(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // r12
  unsigned __int64 i; // rbx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // r9

  *a1 = -1;
  *a2 = 0;
  *a3 = 0;
  if ( (((unsigned int)HalpSleepContext >> 12) & 0x20) != 0 && !HalpResumeFromHibernate )
  {
    v6 = (unsigned __int64)HalpLowStubPhysicalAddress >> 12;
    v7 = ((unsigned __int64)HalpLowStubPhysicalAddress >> 12) + 1;
    if ( ((unsigned __int16)HalpLowStubPhysicalAddress & 0xFFF) == 0 )
    {
      v7 = (unsigned __int64)HalpLowStubPhysicalAddress >> 12;
    }
    for ( i = 0LL; i < 0x100; ++i )
    {
      v9 = (unsigned __int64)(unsigned int)i >> 3;
      if ( ((*((char *)HalpLowMemoryMap.Buffer + v9) >> (i & 7)) & 1) == 0
        && ((*((char *)HalpLowMemoryMapStack.Buffer + v9) >> (i & 7)) & 1) == 0
        && i != v6
        && i != v7 )
      {
        v10 = HalpMapPhysicalMemory64(i << 12, 1u, 0, 4u);
        if ( v10 )
        {
          if ( (unsigned __int8)HalpSimpleCheck(v10, v11, v12, v10) != HalpPhysicalMemoryCheckSums[i] )
          {
            if ( i < (unsigned int)*a1 )
            {
              *a1 = i;
            }
            if ( i > (unsigned int)*a2 )
            {
              *a2 = i;
            }
            ++*a3;
          }
          HalpUnmapVirtualAddress(v13, 1u, 0);
        }
      }
    }
  }
}
