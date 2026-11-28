/*
 * XREFs of NtfsInitializeIoPerf @ 0x1402E0090
 * Callers:
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledDeviceUsageNoInline @ 0x14005052C (Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledDeviceUsageNoInline.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1400FAC90 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     IoPerfInitialize @ 0x1402E06E0 (IoPerfInitialize.c)
 */

__int64 NtfsInitializeIoPerf()
{
  int v0; // ecx
  int v1; // edx
  int v2; // r8d
  int v3; // r9d
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+60h] [rbp-48h] BYREF
  __int64 v6; // [rsp+90h] [rbp-18h]

  LOBYTE(v0) = (unsigned int)Feature_NTFS_Skip_QpcBypass_Check__private_IsEnabledDeviceUsageNoInline() == 0;
  IoPerfInitialize(v0, v1, v2, v3);
  qword_140098B30 = 144000000000LL;
  qword_140098BB0 = 3000000000LL;
  if ( !byte_140098A22 )
  {
    *(_QWORD *)&Info.Version = 512LL;
    qword_140098AD8 = (__int64)NtfsPcwGetVolumeName;
    *(_QWORD *)&Info.CounterCount = 51LL;
    Info.Name = (PCUNICODE_STRING)L"68";
    v6 = 0LL;
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`NtfsPcwInitRegistrationInformationBucketizedPerfCounterSet'::`2'::Descriptors;
    Info.Callback = (PPCW_CALLBACK)IoPerfPcwBucketizedPerfCounterSetCallback;
    Info.CallbackContext = 0LL;
    PcwRegister(&NtfsPcwBucketizedPerfCounterSet, &Info);
  }
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1400961F0, 0LL, 0LL);
}
