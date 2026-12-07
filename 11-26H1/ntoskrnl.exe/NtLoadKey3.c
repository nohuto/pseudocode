/*
 * XREFs of NtLoadKey3
 * Callers:
 *     DifNtLoadKey3Wrapper
 * Callees:
 *     CmLoadDifferencingKey
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

NTSTATUS NtLoadKey3(
        POBJECT_ATTRIBUTES TargetKey,
        POBJECT_ATTRIBUTES SourceFile,
        ULONG Flags,
        PCM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount,
        ACCESS_MASK DesiredAccess,
        PHANDLE RootHandle,
        PVOID Reserved)
{
  void *v9; // r12
  void *v10; // r15
  int v11; // ebx
  KPROCESSOR_MODE PreviousMode; // si
  void *v13; // r13
  _OWORD Destination[5]; // [rsp+98h] [rbp-50h] BYREF

  Destination[0] = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v13 = 0LL;
  while ( ExtendedParameterCount )
  {
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)ExtendedParameters & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlCopyFromUser(Destination, ExtendedParameters, 0x10uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, ExtendedParameters, 0x10uLL);
    }
    switch ( LOBYTE(Destination[0]) )
    {
      case 1u:
        if ( (v11 & 2) != 0 )
        {
          return STATUS_INVALID_PARAMETER_4;
        }
        v13 = (void *)*((_QWORD *)&Destination[0] + 1);
        v11 |= 2u;
        break;
      case 2u:
        if ( (v11 & 4) != 0 )
        {
          return STATUS_INVALID_PARAMETER_4;
        }
        v9 = (void *)*((_QWORD *)&Destination[0] + 1);
        v11 |= 4u;
        break;
      case 3u:
        if ( (v11 & 8) != 0 )
        {
          return STATUS_INVALID_PARAMETER_4;
        }
        v10 = (void *)*((_QWORD *)&Destination[0] + 1);
        v11 |= 8u;
        break;
      default:
        return STATUS_INVALID_PARAMETER_4;
    }
    ++ExtendedParameters;
    --ExtendedParameterCount;
  }
  return CmLoadDifferencingKey(
           TargetKey,
           SourceFile,
           Flags | 0x8000,
           0LL,
           v13,
           v9,
           DesiredAccess,
           RootHandle,
           (int)Reserved,
           0LL,
           0,
           v10,
           PreviousMode);
}
