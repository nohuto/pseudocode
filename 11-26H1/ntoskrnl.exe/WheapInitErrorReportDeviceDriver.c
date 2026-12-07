/*
 * XREFs of WheapInitErrorReportDeviceDriver
 * Callers:
 *     WheaCreateHwErrorReportDeviceDriver
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlStringCchCopyA
 *     WheaLogInternalEvent
 *     WheapErrDescIsDeviceDriver
 *     WheapGetErrorSource
 *     WheapGetPreallocatedPacketBuffer
 */

__int64 __fastcall WheapInitErrorReportDeviceDriver(unsigned int a1, _QWORD *a2)
{
  __int64 v4; // rsi
  __int64 *ErrorSource; // rax
  __int64 v6; // rdi
  __int64 v7; // r11
  signed __int32 v8; // eax
  unsigned int v9; // r8d
  char v10; // bl
  signed __int32 v11; // edx
  __int64 v12; // r15
  char *PreallocatedPacketBuffer; // rsi
  PVOID Pool2; // rax
  unsigned int v15; // edi
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-50h] BYREF
  char pszDest[32]; // [rsp+40h] [rbp-30h] BYREF

  v4 = 64LL;
  memset_0(&Entry, 0, 0x40uLL);
  *a2 = 0LL;
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, a1);
  v6 = 152LL;
  if ( ErrorSource )
  {
    v6 = (__int64)(ErrorSource + 31);
  }
  if ( !WheapErrDescIsDeviceDriver(
          (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL),
          (__int64)(ErrorSource + 12))
    || (v8 = *(_DWORD *)v6, *(_DWORD *)v6 == -1) )
  {
    Entry.Header.Id = WheaEventLogEntryIdDrvErrSrcInvalid;
LABEL_22:
    Entry.Header.Signature = 1733060695;
    Entry.Header.PayloadLength = 32;
    Entry.Header.Version = 1;
    Entry.Header.Length = 64;
    Entry.Header.Type = WheaEventLogEntryTypeWarning;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    RtlStringCchCopyA(pszDest, 0x20uLL, "InitErrorReportDeviceDriver");
    WheaLogInternalEvent(&Entry);
LABEL_23:
    v15 = -1073741811;
  }
  else
  {
    v9 = 0;
    v10 = 1;
    while ( 1 )
    {
      if ( v9 >= 0xA )
      {
        Entry.Header.Id = WheaEventLogEntryIdDrvHandleBusy;
        goto LABEL_22;
      }
      if ( v8 == -1 )
      {
        goto LABEL_23;
      }
      v11 = v8;
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)v6, v8 + 1, v8);
      if ( v11 == v8 )
      {
        break;
      }
      ++v9;
    }
    if ( v7 )
    {
      v4 = v7 + 160;
    }
    v12 = *(unsigned int *)v4;
    if ( KeGetCurrentIrql() >= 2u )
    {
      PreallocatedPacketBuffer = (char *)WheapGetPreallocatedPacketBuffer(a1, a2);
      if ( PreallocatedPacketBuffer )
      {
        goto LABEL_16;
      }
    }
    else
    {
      PreallocatedPacketBuffer = (char *)ExAllocatePool2(
                                           POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                           (unsigned int)v12,
                                           'AEHW');
      if ( PreallocatedPacketBuffer )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x68uLL, 'AEHW');
        *a2 = Pool2;
        if ( Pool2 )
        {
          v10 = 0;
LABEL_16:
          v15 = 0;
          memset_0((void *)*a2, 0, 0x68uLL);
          *(_DWORD *)*a2 = 1095059543;
          *(_DWORD *)(*a2 + 12LL) = a1;
          *(_DWORD *)(*a2 + 52LL) = 2;
          *(_BYTE *)(*a2 + 48LL) = v10;
          *(_QWORD *)(*a2 + 40LL) = PreallocatedPacketBuffer + 8;
          *(_QWORD *)(*a2 + 32LL) = PreallocatedPacketBuffer;
          memset_0(PreallocatedPacketBuffer + 8, 0, v12 - 8);
          *((_DWORD *)PreallocatedPacketBuffer + 2) = 1095059543;
          *((_DWORD *)PreallocatedPacketBuffer + 4) = v12 - 112;
          *((_DWORD *)PreallocatedPacketBuffer + 3) = 3;
          *((_DWORD *)PreallocatedPacketBuffer + 19) = v12 - 192;
          *((_DWORD *)PreallocatedPacketBuffer + 6) = 6;
          *((_DWORD *)PreallocatedPacketBuffer + 7) = -2147483646;
          *((_DWORD *)PreallocatedPacketBuffer + 8) = a1;
          *((_DWORD *)PreallocatedPacketBuffer + 9) = 12;
          *(_OWORD *)(PreallocatedPacketBuffer + 40) = DEVICE_DRIVER_NOTIFY_TYPE_GUID;
          *((_DWORD *)PreallocatedPacketBuffer + 16) = 7;
          *((_DWORD *)PreallocatedPacketBuffer + 18) = 80;
          *(_QWORD *)(*a2 + 16LL) = PreallocatedPacketBuffer + 88;
          *((_DWORD *)PreallocatedPacketBuffer + 22) &= 0xFFFFC00F;
          *((_DWORD *)PreallocatedPacketBuffer + 26) = 2;
          *((_DWORD *)PreallocatedPacketBuffer + 25) = *((_DWORD *)PreallocatedPacketBuffer + 4) - 100;
          *(_QWORD *)(*a2 + 24LL) = PreallocatedPacketBuffer + 108;
          *(_DWORD *)(*a2 + 8LL) += 100;
          return v15;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)v6);
    v15 = -1073741670;
    if ( PreallocatedPacketBuffer )
    {
      ExFreePoolWithTag(PreallocatedPacketBuffer, 'AEHW');
    }
  }
  if ( *a2 )
  {
    ExFreePoolWithTag((PVOID)*a2, 'AEHW');
  }
  return v15;
}
