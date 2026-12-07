/*
 * XREFs of VfVolatileRemoveDifVerification
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     MmEnableOrDisableVerifierForDriver
 *     ViSuspectDriversLookupEntry
 */

__int64 __fastcall VfVolatileRemoveDifVerification(const UNICODE_STRING *a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // rbx
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( !(_QWORD)ViVerifierDriverAddedThunkListHead || !VfDifRunningWithoutReboot && (VfOptionFlags & 0x800) == 0 )
  {
    return 3221228668LL;
  }
  result = ViSuspectDriversLookupEntry(a1);
  v2 = result;
  if ( result )
  {
    if ( (VfOptionFlags & 0x800) == 0 )
    {
      return MmEnableOrDisableVerifierForDriver(v2, &v3, 4);
    }
    if ( VfDifRunningWithoutReboot )
    {
      return MmEnableOrDisableVerifierForDriver(v2, &v3, 4);
    }
    if ( ViWdmThunksWithIatIndex )
    {
      return MmEnableOrDisableVerifierForDriver(v2, &v3, 4);
    }
    ViWdmThunksWithIatIndex = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * (unsigned int)ViNumberOfWdmThunks, 'mMvD');
    if ( ViWdmThunksWithIatIndex )
    {
      return MmEnableOrDisableVerifierForDriver(v2, &v3, 4);
    }
    else
    {
      return 3221225495LL;
    }
  }
  return result;
}
