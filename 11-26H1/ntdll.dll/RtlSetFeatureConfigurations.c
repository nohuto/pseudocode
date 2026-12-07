/*
 * XREFs of RtlSetFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     ZwSetSystemInformation
 */

NTSTATUS RtlSetFeatureConfigurations(
        PRTL_FEATURE_CHANGE_STAMP PreviousChangeStamp,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CONFIGURATION_UPDATE ConfigurationUpdates,
        SIZE_T ConfigurationUpdateCount)
{
  int v7; // ebx
  unsigned __int64 v8; // rbx
  int v9; // ebp
  char *Heap_0; // rax
  void *v11; // rdi

  if ( ConfigurationUpdateCount > 0xFFFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = 32LL * (unsigned int)ConfigurationUpdateCount;
  v9 = ConfigurationUpdateCount;
  if ( v8 > 0xFFFFFFFF )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v8 | 0x18);
  v11 = Heap_0;
  if ( !Heap_0 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *(_DWORD *)Heap_0 = 0;
  *((_DWORD *)Heap_0 + 4) = ConfigurationType;
  if ( PreviousChangeStamp )
  {
    *((_QWORD *)Heap_0 + 1) = *PreviousChangeStamp;
  }
  *((_DWORD *)Heap_0 + 5) = v9;
  memmove(Heap_0 + 24, ConfigurationUpdates, (unsigned int)v8);
  v7 = ZwSetSystemInformation(SystemFeatureConfigurationInformation, v11, v8 | 0x18);
  if ( v7 >= 0 )
  {
    v7 = 0;
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
  return v7;
}
