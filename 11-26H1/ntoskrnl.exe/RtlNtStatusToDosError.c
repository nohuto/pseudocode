/*
 * XREFs of RtlNtStatusToDosError
 * Callers:
 *     EtwpEnableAutoLoggerProvider
 *     EtwpEnumerateAutologgerPath
 *     EtwpEnumerateKeyProviders
 *     EtwStartAutoLogger
 *     LocalConvertAclToString
 *     LocalConvertSDToStringSD_Rev1
 *     LocalConvertStringSDToSD_Rev1
 *     LocalGetAclForString
 *     LocalGetSidForString
 *     LocalGetStringForSid
 * Callees:
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlWriteULongToUser
 */

ULONG __stdcall RtlNtStatusToDosError(NTSTATUS Status)
{
  struct _KTHREAD *CurrentThread; // rcx
  _DWORD *Teb; // rcx

  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
  {
    Teb = 0LL;
  }
  else
  {
    Teb = CurrentThread->Teb;
  }
  if ( Teb )
  {
    RtlWriteULongToUser(Teb + 1172, Status);
  }
  return RtlNtStatusToDosErrorNoTeb(Status);
}
