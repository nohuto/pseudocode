/*
 * XREFs of ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     DrvBuildDevmodeList
 *     DrvGetDisplayDriverParameters
 * Callees:
 *     <none>
 */

void __fastcall DrvLogDisplayDriverEvent(__int64 a1)
{
  int v1; // ebx
  int v2; // ebx
  int v3; // ebx
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rbx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp+7h] BYREF
  UNICODE_STRING v10; // [rsp+50h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+27h] BYREF
  int Data; // [rsp+A8h] [rbp+6Fh] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+77h] BYREF

  Data = 1;
  KeyHandle = 0LL;
  v1 = a1;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v10 = 0LL;
  DestinationString = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 2924LL) )
  {
    RtlInitUnicodeString(&DestinationString, &word_14026C588);
    v2 = v1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              if ( v6 != 1 )
              {
                return;
              }
              WdLogSingleEntry0(4LL);
              WdLogGlobalForLineNumber = 432;
            }
            else
            {
              WdLogSingleEntry0(4LL);
              WdLogGlobalForLineNumber = 450;
            }
          }
          else
          {
            WdLogSingleEntry0(4LL);
            WdLogGlobalForLineNumber = 456;
          }
        }
        else
        {
          RtlInitUnicodeString(&DestinationString, L"OldDisplayDriver");
          WdLogSingleEntry0(4LL);
          WdLogGlobalForLineNumber = 444;
        }
      }
      else
      {
        WdLogSingleEntry0(4LL);
        WdLogGlobalForLineNumber = 438;
      }
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 462;
    }
    if ( DestinationString.Length )
    {
      v8 = *(_QWORD *)(W32GetSessionState(v7) + 88);
      RtlInitUnicodeString(
        &v10,
        L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\InvalidDisplay");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v10;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.SecurityDescriptor = *(PVOID *)(v8 + 1824);
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( ZwCreateKey(&KeyHandle, 0x2000000u, &ObjectAttributes, 0, 0LL, 1u, 0LL) >= 0 )
      {
        ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
        ZwClose(KeyHandle);
      }
    }
  }
}
