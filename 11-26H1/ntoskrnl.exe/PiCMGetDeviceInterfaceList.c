/*
 * XREFs of PiCMGetDeviceInterfaceList
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     IopGetDeviceInterfaces
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0jzt_EtwWriteTransfer
 *     PiCMCaptureInterfaceListInputData
 *     PiCMReturnBufferResultData
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiCMGetDeviceInterfaceList(
        volatile void *a1,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  void *v8; // rbx
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  __int64 v13; // r8
  int v14; // edi
  const WCHAR *v15; // r14
  NTSTATUS inited; // ecx
  int v17; // eax
  int DeviceInterfaces; // eax
  unsigned int v20; // [rsp+50h] [rbp-49h] BYREF
  volatile void *v21; // [rsp+58h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-39h] BYREF
  __int128 v23; // [rsp+70h] [rbp-29h] BYREF
  PCWSTR SourceString[2]; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+90h] [rbp-9h]

  v25 = 0LL;
  *a6 = 0;
  v8 = 0LL;
  v9 = 0;
  DestinationString = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  v20 = 0;
  *(_OWORD *)SourceString = 0LL;
  v12 = PiCMCaptureInterfaceListInputData(a1, a2, a5, (__int64)&v23);
  if ( v12 < 0 )
  {
    goto LABEL_16;
  }
  v14 = DWORD1(v23);
  v15 = SourceString[1];
  if ( (byte_140EF466B & 4) != 0 )
  {
    McTemplateK0jzt_EtwWriteTransfer(v11, v10, v13, (__int64)&v23 + 8, SourceString[1], (DWORD1(v23) & 0x10000) != 0);
  }
  if ( !a3 || a4 < 0x14 || (v14 & 0xFFFE0000) != 0 || (_WORD)v14 )
  {
    inited = STATUS_INVALID_PARAMETER;
    goto LABEL_9;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, v15);
  if ( inited < 0 )
  {
    goto LABEL_9;
  }
  DeviceInterfaces = IopGetDeviceInterfaces(
                       (const GUID *)((char *)&v23 + 8),
                       (const UNICODE_STRING *)((unsigned __int64)&DestinationString & -(__int64)(DestinationString.Length != 0)),
                       (v14 & 0x10000) == 0,
                       1,
                       &v21,
                       (__int64)&v20);
  v9 = v20;
  inited = DeviceInterfaces;
  v8 = (void *)v21;
  if ( a4 - 20 < v20 )
  {
    inited = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_9;
  }
  if ( DeviceInterfaces < 0 )
  {
LABEL_9:
    v17 = PiCMReturnBufferResultData(inited, v9, 0, 0LL, 0, SHIDWORD(v25), a3, a4, a6);
    goto LABEL_14;
  }
  v17 = PiCMReturnBufferResultData(DeviceInterfaces, v20, 0, v21, v20, SHIDWORD(v25), a3, a4, a6);
LABEL_14:
  v12 = v17;
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
LABEL_16:
  if ( SourceString[1] && KeGetCurrentThread()->PreviousMode )
  {
    ExFreePoolWithTag((PVOID)SourceString[1], 0);
  }
  if ( (byte_140EF466B & 4) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(v11, (const EVENT_DESCRIPTOR *)KMPnPEvt_CfgMgr_DeviceInterfaceList_Stop, v13, v12);
  }
  return (unsigned int)v12;
}
