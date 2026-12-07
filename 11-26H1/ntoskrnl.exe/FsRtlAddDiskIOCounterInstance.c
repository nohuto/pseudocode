/*
 * XREFs of FsRtlAddDiskIOCounterInstance
 * Callers:
 *     FsRtlDiskIOCounterSetCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExReleaseExtensionTable
 *     KeGetPrcb
 *     KeQueryActiveProcessorCountEx
 *     RtlInitUnicodeString
 */

__int64 __fastcall FsRtlAddDiskIOCounterInstance(__int64 a1)
{
  unsigned int v2; // ebx
  ULONG ActiveProcessorCount; // edi
  __int64 Prcb; // rax
  unsigned int v5; // ebx
  __int128 *v7; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+38h] [rbp-40h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  __int128 v10; // [rsp+50h] [rbp-28h] BYREF

  DestinationString = 0LL;
  v2 = 0;
  v10 = 0uLL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    do
    {
      Prcb = KeGetPrcb(v2++);
      *(_QWORD *)&v10 = *(_QWORD *)(Prcb + 36928) + v10;
      *((_QWORD *)&v10 + 1) += *(_QWORD *)(Prcb + 36936);
    }
    while ( v2 < ActiveProcessorCount );
  }
  RtlInitUnicodeString(&DestinationString, L"default");
  v7 = &v10;
  v8 = 16;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
  {
    v5 = guard_dispatch_icall_no_overrides(a1, &DestinationString, 0LL, 1LL, &v7);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  }
  else
  {
    return (unsigned int)ExpPcwDisabledStatus();
  }
  return v5;
}
