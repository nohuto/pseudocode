/*
 * XREFs of ntoskrnl_24
 * Callers:
 *     SLUpdateLicenseDataInternal
 *     sub_1408461E8
 *     sub_140A7588C
 * Callees:
 *     EtwWrite
 */

NTSTATUS __fastcall ntoskrnl_24(PCEVENT_DESCRIPTOR EventDescriptor)
{
  NTSTATUS result; // eax

  if ( EtwKernelProvRegHandle )
  {
    return EtwWrite(EtwKernelProvRegHandle, EventDescriptor, 0LL, 0, 0LL);
  }
  return result;
}
