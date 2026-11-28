/*
 * XREFs of BaseRegCloseKeyInternal @ 0x18004D7BC
 * Callers:
 *     RegOpenKeyExInternalA @ 0x180035A70 (RegOpenKeyExInternalA.c)
 *     RegEnumKeyExW @ 0x1800360A0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     LocalBaseRegCloseKey @ 0x1800C3710 (LocalBaseRegCloseKey.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x18004D848 (EnumTableRemoveKey.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18004D8D0 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 */

ULONG __fastcall BaseRegCloseKeyInternal(HANDLE *a1)
{
  HANDLE v1; // rdi
  int v3; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  char v6; // al
  int v7; // ecx

  v1 = *a1;
  if ( *a1 == (HANDLE)-2147483644LL || v1 == (HANDLE)-2147483568LL || v1 == (HANDLE)-2147483552LL )
  {
    v6 = IsBaseRegCloseKeyPresent(a1);
    v7 = 0;
    if ( v6 )
      return PerfRegCloseKey(a1);
    return v7;
  }
  else
  {
    if ( ((unsigned __int8)v1 & 2) != 0 )
    {
      ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
      EnumTableRemoveKey(ClassesEnumTableAddressInternal, v1, 2LL);
    }
    v3 = NtClose(*a1);
    if ( v3 < 0 )
    {
      return RtlNtStatusToDosError(v3);
    }
    else
    {
      *a1 = 0LL;
      return 0;
    }
  }
}
