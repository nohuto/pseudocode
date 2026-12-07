/*
 * XREFs of HalpEnableSecondaryInterrupt
 * Callers:
 *     HalEnableInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpCheckInterruptType
 *     HalpFindSecondaryIcEntry
 *     HalpReleaseSecondaryIcEntryShared
 */

__int64 __fastcall HalpEnableSecondaryInterrupt(_DWORD *a1)
{
  int v2; // edi
  unsigned int v3; // ebp
  __int64 SecondaryIcEntry; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rsi

  if ( SecondaryIcServicesEnabled )
  {
    if ( HalpCheckInterruptType(a1) )
    {
      v3 = a1[16];
      SecondaryIcEntry = HalpFindSecondaryIcEntry(v3);
      v5 = SecondaryIcEntry;
      if ( SecondaryIcEntry )
      {
        v6 = 2 * (v3 - *(_DWORD *)(SecondaryIcEntry + 16) + 10LL);
        v7 = 16LL * (v3 - *(_DWORD *)(SecondaryIcEntry + 16));
        *(_DWORD *)(v7 + SecondaryIcEntry + 164) = a1[6];
        *(_DWORD *)(SecondaryIcEntry + 8 * v6) = a1[5];
        *(_DWORD *)(v7 + SecondaryIcEntry + 168) = a1[3];
        *(_BYTE *)(v7 + SecondaryIcEntry + 172) = 1;
        v2 = guard_dispatch_icall_no_overrides(
               *(_QWORD *)(SecondaryIcEntry + 32),
               v3,
               (unsigned int)a1[6],
               (unsigned int)a1[5],
               SecondaryIcEntry);
        if ( v2 < 0 )
        {
          *(_DWORD *)(v7 + v5 + 168) |= 0x80000000;
          *(_BYTE *)(v7 + v5 + 172) = 0;
        }
        HalpReleaseSecondaryIcEntryShared(v5, 1);
      }
      else
      {
        return (unsigned int)-1073700575;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v2;
}
