/*
 * XREFs of WheaHwErrorReportSubmitDeviceDriver
 * Callers:
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     memmove
 *     WheapErrDescIsDeviceDriver
 *     WheapErrorHandleIsValid
 *     WheapFreeDriverPacketBuffer
 *     WheapGetErrorSource
 *     WheaReportHwError
 */

NTSTATUS WheaHwErrorReportSubmitDeviceDriver(WHEA_ERROR_HANDLE ErrorHandle)
{
  __int64 v2; // rcx
  NTSTATUS v3; // edi
  __int64 *ErrorSource; // rsi
  size_t v5; // r8
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rcx

  if ( !WheapErrorHandleIsValid(ErrorHandle) )
  {
    return STATUS_INVALID_HANDLE;
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8LL) = *((_DWORD *)ErrorHandle + 2);
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, *((_DWORD *)ErrorHandle + 3));
  if ( !WheapErrDescIsDeviceDriver(
          (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL),
          (__int64)(ErrorSource + 12)) )
  {
    return STATUS_DEVICE_REMOVED;
  }
  if ( (**((_DWORD **)ErrorHandle + 2) & 0x3FF0) == 0 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  v5 = *((unsigned int *)ErrorHandle + 25);
  v6 = 64LL;
  if ( ErrorSource )
  {
    v6 = (__int64)(ErrorSource + 20);
  }
  if ( (unsigned int)(v5 + *((_DWORD *)ErrorHandle + 2)) > *(_DWORD *)v6 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v7 = (*((_QWORD *)ErrorHandle + 3) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (unsigned int)(v5 - 1) > 0x22 )
  {
    *(_DWORD *)(v7 + 88) = 0;
  }
  else
  {
    memmove((void *)((*((_QWORD *)ErrorHandle + 3) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL), (char *)ErrorHandle + 64, v5);
    *(_DWORD *)(v7 + 88) = *((_DWORD *)ErrorHandle + 25);
    v8 = 60LL;
    if ( ErrorSource )
    {
      v8 = (__int64)ErrorSource + 156;
    }
    *(_WORD *)(v7 + 92) = *(_WORD *)v8;
  }
  v9 = 44LL;
  if ( ErrorSource )
  {
    v9 = (__int64)ErrorSource + 140;
  }
  *(_QWORD *)(v7 + 72) = v9;
  *(_QWORD *)(v7 + 80) = *((_QWORD *)ErrorHandle + 7);
  PshedRetrieveErrorInfo(
    *((_QWORD *)ErrorHandle + 5),
    (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL));
  v3 = WheaReportHwError(*((PWHEA_ERROR_PACKET *)ErrorHandle + 5));
  WheapFreeDriverPacketBuffer(ErrorHandle);
  return v3;
}
