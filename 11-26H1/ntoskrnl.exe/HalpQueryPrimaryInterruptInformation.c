/*
 * XREFs of HalpQueryPrimaryInterruptInformation
 * Callers:
 *     HalpSecondaryInterruptQueryPrimaryInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpFindSecondaryIcEntry
 *     HalpIsInterruptTypeSecondary
 *     HalpReleaseSecondaryIcEntryShared
 */

__int64 __fastcall HalpQueryPrimaryInterruptInformation(int *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  __int64 SecondaryIcEntry; // rdi
  unsigned int v6; // ebx

  if ( !SecondaryIcServicesEnabled )
  {
    return 3221225659LL;
  }
  v4 = a1[14];
  if ( !HalpIsInterruptTypeSecondary(*a1, v4) )
  {
    return 3221225485LL;
  }
  SecondaryIcEntry = HalpFindSecondaryIcEntry(v4);
  if ( !SecondaryIcEntry )
  {
    return 3221266721LL;
  }
  v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(SecondaryIcEntry + 32), v4, a2);
  HalpReleaseSecondaryIcEntryShared(SecondaryIcEntry, 1);
  result = 0LL;
  if ( v6 != -1073741802 )
  {
    return v6;
  }
  return result;
}
