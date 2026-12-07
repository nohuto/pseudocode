/*
 * XREFs of IopLiveDumpDiscardVirtualAddressRange
 * Callers:
 *     IopLiveDumpAddProcessFilter
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpAllocateExtraBuffers
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpAllocateIptBuffers
 * Callees:
 *     MmGetPhysicalAddress
 *     MmIsAddressValidEx
 *     RtlClearBitsEx
 */

void __fastcall IopLiveDumpDiscardVirtualAddressRange(PHYSICAL_ADDRESS *a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rbx
  unsigned __int64 v4; // rdi
  PHYSICAL_ADDRESS *v5; // rsi
  PHYSICAL_ADDRESS v6; // rax

  if ( a3 )
  {
    v3 = a2;
    if ( a2 )
    {
      v4 = (a3 >> 12) + ((a3 & 0xFFF) != 0);
      if ( v4 )
      {
        v5 = a1 + 72;
        do
        {
          if ( MmIsAddressValidEx((__int64)v3) )
          {
            v6.QuadPart = (unsigned __int64)MmGetPhysicalAddress(v3).QuadPart >> 12;
            if ( v6.QuadPart < (unsigned __int64)v5->QuadPart )
            {
              RtlClearBitsEx((__int64)v5, v6.QuadPart, 1uLL);
            }
          }
          v3 += 4096;
          --v4;
        }
        while ( v4 );
      }
    }
  }
}
