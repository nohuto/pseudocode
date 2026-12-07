/*
 * XREFs of IoReportRootDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDevice
 *     _CmDeleteDevice
 *     _CmSetDeviceRegProp
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopGetRootDeviceId
 *     KeLeaveCriticalRegion
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PnpCleanupDeviceRegistryValues
 *     PnpRequestDeviceAction
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     RtlAppendUnicodeToString
 *     RtlCopyUnicodeString
 *     RtlStringCchPrintfExW
 *     ZwClose
 */

NTSTATUS __stdcall IoReportRootDevice(PDRIVER_OBJECT DriverObject)
{
  PDRIVER_EXTENSION DriverExtension; // r15
  HANDLE v3; // rdi
  NTSTATUS result; // eax
  NTSTATUS appended; // ebx
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 v7; // rcx
  __int16 v8; // si
  int v9; // eax
  char v10; // si
  HANDLE v11; // r8
  wchar_t *pszFormat; // [rsp+28h] [rbp-D8h]
  ULONG v13; // [rsp+30h] [rbp-D0h]
  char v14; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE Destination[23]; // [rsp+51h] [rbp-AFh] BYREF
  int v16; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v19; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h] BYREF
  _WORD v21[200]; // [rsp+A0h] [rbp-60h] BYREF
  char v22; // [rsp+230h] [rbp+130h] BYREF

  DriverExtension = DriverObject->DriverExtension;
  *(_QWORD *)&Destination[15] = v21;
  Destination[0] = 0;
  *(_QWORD *)&DestinationString.Length = 26345472LL;
  *(_QWORD *)&Destination[7] = 26214400LL;
  v16 = 0;
  v14 = 0;
  v3 = 0LL;
  v19 = 0LL;
  DestinationString.Buffer = (wchar_t *)&v22;
  P = 0LL;
  result = IopGetRootDeviceId(&DriverExtension->ServiceKeyName, (PUNICODE_STRING)&Destination[7]);
  if ( result < 0 )
  {
    return result;
  }
  if ( *(_WORD *)&Destination[7] > 0x18Eu )
  {
    return STATUS_OBJECT_NAME_INVALID;
  }
  RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)&Destination[7]);
  appended = PiPnpRtlBeginOperation((__int64 **)&P);
  if ( appended >= 0 )
  {
    PpDevNodeLockTree(1);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
    appended = RtlAppendUnicodeToString((PUNICODE_STRING)&Destination[7], L"\\");
    if ( appended >= 0 )
    {
      ppszDestEnd = &v21[(unsigned __int64)*(unsigned __int16 *)&Destination[7] >> 1];
      RtlStringCchPrintfExW(
        ppszDestEnd,
        (400 - (unsigned __int64)*(unsigned __int16 *)&Destination[7]) >> 1,
        &ppszDestEnd,
        0LL,
        0,
        L"%04u",
        0LL);
      v7 = &ppszDestEnd[-((unsigned __int64)*(unsigned __int16 *)&Destination[7] >> 1)] - v21;
      if ( (_DWORD)v7 == -1 )
      {
        v8 = 400 - *(_WORD *)&Destination[7];
      }
      else
      {
        v8 = 2 * v7;
      }
      *(_WORD *)&Destination[7] += v8;
      v9 = CmCreateDevice(*(_QWORD **)&PiPnpRtlCtx, *(const wchar_t **)&Destination[15], 983103, &v19, &v14, 0);
      v10 = v14;
      appended = v9;
      v3 = v19;
      if ( v9 < 0 )
      {
        goto LABEL_16;
      }
      if ( v14 )
      {
        v13 = DestinationString.Length + 4;
        v11 = v19;
        pszFormat = DestinationString.Buffer;
        *(_DWORD *)&DestinationString.Buffer[((unsigned __int64)v13 >> 1) - 2] = 0;
        appended = CmSetDeviceRegProp(
                     *(__int64 *)&PiPnpRtlCtx,
                     *(const WCHAR **)&Destination[15],
                     v11,
                     2,
                     7u,
                     pszFormat,
                     v13,
                     0);
        if ( appended >= 0 )
        {
          v16 = 32;
          appended = CmSetDeviceRegProp(
                       *(__int64 *)&PiPnpRtlCtx,
                       *(const WCHAR **)&Destination[15],
                       v3,
                       11,
                       4u,
                       &v16,
                       4u,
                       0);
          if ( appended >= 0 )
          {
            Destination[0] = -1;
            appended = PnpSetObjectProperty(
                         *(__int64 *)&PiPnpRtlCtx,
                         *(const wchar_t **)&Destination[15],
                         1u,
                         (__int64)v3,
                         0LL,
                         (__int64)&DEVPKEY_Device_Reported,
                         17,
                         (__int64)Destination,
                         1u,
                         0);
            if ( appended >= 0 )
            {
              appended = CmSetDeviceRegProp(
                           *(__int64 *)&PiPnpRtlCtx,
                           *(const WCHAR **)&Destination[15],
                           v3,
                           5,
                           1u,
                           (_DWORD *)DriverExtension->ServiceKeyName.Buffer,
                           (unsigned int)DriverExtension->ServiceKeyName.Length + 2,
                           0);
              if ( appended >= 0 )
              {
                DriverObject->Flags |= 0x800u;
                PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 8, 0, 0LL, 0LL, 0LL, 0LL);
                goto LABEL_18;
              }
            }
          }
        }
LABEL_16:
        if ( v10 )
        {
          CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, *(const wchar_t **)&Destination[15], 0);
          PnpCleanupDeviceRegistryValues((unsigned __int16 *)&Destination[7]);
        }
      }
    }
  }
LABEL_18:
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  PpDevNodeUnlockTree(1);
  if ( v3 )
  {
    ZwClose(v3);
  }
  if ( P )
  {
    PiPnpRtlEndOperation((char *)P);
  }
  return appended;
}
