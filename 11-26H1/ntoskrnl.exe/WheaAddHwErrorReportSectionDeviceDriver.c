/*
 * XREFs of WheaAddHwErrorReportSectionDeviceDriver
 * Callers:
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     WheapErrDescIsDeviceDriver
 *     WheapErrorHandleIsValid
 *     WheapGetErrorSource
 */

NTSTATUS WheaAddHwErrorReportSectionDeviceDriver(
        WHEA_ERROR_HANDLE ErrorHandle,
        ULONG SectionDataLength,
        PWHEA_DRIVER_BUFFER_SET BufferSet)
{
  __int64 v4; // rdi
  __int64 v6; // rcx
  NTSTATUS v7; // r8d
  __int64 *ErrorSource; // rax
  __int64 v9; // r11
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx

  v4 = SectionDataLength;
  if ( !WheapErrorHandleIsValid(ErrorHandle) )
  {
    return STATUS_INVALID_HANDLE;
  }
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, *(_DWORD *)(v6 + 12));
  if ( !WheapErrDescIsDeviceDriver(
          (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL),
          (__int64)(ErrorSource + 12)) )
  {
    return STATUS_DEVICE_REMOVED;
  }
  v10 = 140LL;
  if ( v9 )
  {
    v10 = v9 + 236;
  }
  if ( *((_DWORD *)ErrorHandle + 1) >= *(_DWORD *)v10 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v11 = 136LL;
  if ( v9 )
  {
    v11 = v9 + 232;
  }
  if ( (unsigned int)v4 > *(_DWORD *)v11 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v12 = 64LL;
  if ( v9 )
  {
    v12 = v9 + 160;
  }
  if ( (unsigned int)(v4 + *((_DWORD *)ErrorHandle + 2)) > *(_DWORD *)v12 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v7 = 0;
  **((_DWORD **)ErrorHandle + 2) ^= ((unsigned __int16)**((_DWORD **)ErrorHandle + 2) ^ (unsigned __int16)(**((_DWORD **)ErrorHandle + 2) + 16)) & 0x3FF0;
  v13 = *((_QWORD *)ErrorHandle + 3);
  *(_DWORD *)(v13 + 16) = *((_DWORD *)ErrorHandle + 13);
  *(_WORD *)(v13 + 20) = 768;
  *(_DWORD *)(v13 + 24) = v4;
  BufferSet->SectionFriendlyName = (PUCHAR)(v13 + 44);
  BufferSet->SectionTypeGuid = (LPGUID)v13;
  *(_BYTE *)(v13 + 22) |= 2u;
  ++*((_DWORD *)ErrorHandle + 1);
  BufferSet->Data = (PUCHAR)(v13 + 72);
  BufferSet->Flags = (PUCHAR)(v13 + 23);
  BufferSet->DataSize = v4;
  *((_QWORD *)ErrorHandle + 3) = v4 + v13 + 72;
  *((_DWORD *)ErrorHandle + 2) += v4 + 72;
  BufferSet->Version = 1;
  return v7;
}
