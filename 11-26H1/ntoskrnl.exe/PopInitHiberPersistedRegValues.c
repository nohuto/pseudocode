/*
 * XREFs of PopInitHiberPersistedRegValues
 * Callers:
 *     PopInitializeHibernateGlobals
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopQueryHiberPersistedRegValue
 *     RtlGetPersistedStateLocation
 */

__int64 PopInitHiberPersistedRegValues()
{
  NTSTATUS PersistedStateLocation; // edi
  ULONG BufferLengthIn; // edi
  WCHAR *TargetPath; // rbx
  __int64 v3; // rbx
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp+8h] BYREF

  LODWORD(NumberOfBytes) = 0;
  if ( RtlGetPersistedStateLocation(
         L"Power",
         0LL,
         L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\CONTROL\\POWER",
         LocationTypeRegistry,
         0LL,
         0,
         (PULONG)&NumberOfBytes) == STATUS_BUFFER_OVERFLOW )
  {
    BufferLengthIn = NumberOfBytes;
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'rbih');
    if ( TargetPath )
    {
      PersistedStateLocation = RtlGetPersistedStateLocation(
                                 L"Power",
                                 0LL,
                                 L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\CONTROL\\POWER",
                                 LocationTypeRegistry,
                                 TargetPath,
                                 BufferLengthIn,
                                 (PULONG)&NumberOfBytes);
      if ( PersistedStateLocation < 0 )
      {
        ExFreePoolWithTag(TargetPath, 'rbih');
      }
      else
      {
        PopHibernatePersistedRegLocation = TargetPath;
        v3 = 0LL;
        do
        {
          PopQueryHiberPersistedRegValue(v3, (unsigned int *)(&off_140E073D8)[3 * v3]);
          v3 = (unsigned int)(v3 + 1);
        }
        while ( (unsigned int)v3 < 4 );
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)PersistedStateLocation;
}
