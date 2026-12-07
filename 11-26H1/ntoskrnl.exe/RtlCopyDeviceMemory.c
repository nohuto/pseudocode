/*
 * XREFs of RtlCopyDeviceMemory
 * Callers:
 *     HaliQuerySystemInformation
 *     HalpAcpiCopyBiosTable
 *     HalpPreserveNvsArea
 *     HalpRestoreNvsArea
 *     WmipGetSMBiosEventlog
 *     WmipGetSMBiosTableData
 * Callees:
 *     RtlCopyVolatileMemory
 */

volatile void *RtlCopyDeviceMemory(volatile void *Destination, const volatile void *Source, size_t Length)
{
  void *v5; // rcx
  void *v6; // rax
  unsigned __int64 v7; // rcx

  if ( !Length )
  {
    return Destination;
  }
  v5 = (void *)Source;
  v6 = (void *)Source;
  if ( Destination < Source )
  {
    v5 = (void *)Destination;
  }
  v7 = (unsigned __int64)v5 + Length;
  if ( Destination >= Source )
  {
    v6 = (void *)Destination;
  }
  if ( v7 > (unsigned __int64)v6 )
  {
    __fastfail(5u);
  }
  return RtlCopyVolatileMemory(Destination, Source, Length);
}
