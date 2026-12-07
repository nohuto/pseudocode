/*
 * XREFs of IopCreateRegistryKeyEx
 * Callers:
 *     IopCreateSecureDeviceClassSettings
 *     IopInitializePlugPlayServices
 *     IopInitializeResourceMap
 *     IopStoreSystemPartitionInformation
 *     IopUpdateSecureDeviceClassState
 *     IopWriteResourceList
 *     IoReportHalResourceUsage
 *     IoSetSystemPartition
 *     NtDisableLastKnownGood
 *     PiDevCfgConfigureDeviceKeyCallback
 *     PiDevCfgConfigureSoftwareDevices
 *     PiInitFirmwareResources
 *     PipHardwareConfigInit
 *     PipHardwareConfigTriggerRespecialize
 *     PipInitComputerIds
 *     PipOpenServiceEnumKeys
 *     PnpOpenCCSPnpRegKey
 * Callees:
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall IopCreateRegistryKeyEx(
        _QWORD *a1,
        void *a2,
        UNICODE_STRING *a3,
        ACCESS_MASK a4,
        ULONG CreateOptions,
        ULONG *a6)
{
  _QWORD *v6; // r14
  __int64 v8; // r13
  NTSTATUS v10; // ebx
  wchar_t *Buffer; // r14
  int v13; // eax
  __int64 Length; // r15
  unsigned int v15; // r12d
  wchar_t *v16; // r15
  __int64 v17; // rcx
  wchar_t *v18; // rsi
  __int64 v19; // rdi
  char v20; // al
  bool v21; // zf
  HANDLE Handle[2]; // [rsp+48h] [rbp-51h] BYREF
  __int128 v23; // [rsp+58h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-31h] BYREF
  char v26; // [rsp+F8h] [rbp+5Fh]
  ULONG Disposition; // [rsp+100h] [rbp+67h] BYREF
  ACCESS_MASK DesiredAccess; // [rsp+108h] [rbp+6Fh]

  DesiredAccess = a4;
  v6 = a1;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.ObjectName = a3;
  Disposition = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *a1 = 0LL;
  LODWORD(v8) = 1;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)Handle = 0LL;
  v23 = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwCreateKey(&Handle[1], a4, &ObjectAttributes, 0, 0LL, CreateOptions, &Disposition);
  if ( v10 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( !a2 )
    {
      return (unsigned int)v10;
    }
    Buffer = a3->Buffer;
    v13 = 0;
    Length = a3->Length;
    v15 = 0;
    Handle[0] = 0LL;
    v16 = (wchar_t *)((char *)Buffer + Length);
    Handle[1] = a2;
    v26 = 1;
    while ( 1 )
    {
      if ( v15 > 1 )
      {
        ZwClose(Handle[v13]);
      }
      v17 = (unsigned int)v8;
      v18 = Buffer;
      v8 = ((_BYTE)v8 - 1) & 1;
      for ( Handle[v8] = 0LL; v18 < v16; ++v18 )
      {
        if ( *v18 == 92 )
        {
          break;
        }
      }
      v19 = v17;
      if ( (_DWORD)v18 == (_DWORD)Buffer )
      {
        break;
      }
      WORD1(v23) = (_WORD)v18 - (_WORD)Buffer;
      LOWORD(v23) = (_WORD)v18 - (_WORD)Buffer;
      ObjectAttributes.RootDirectory = Handle[v17];
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v23;
      *((_QWORD *)&v23 + 1) = Buffer;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v10 = ZwCreateKey(&Handle[v8], DesiredAccess, &ObjectAttributes, 0, 0LL, CreateOptions, &Disposition);
      if ( v10 >= 0 )
      {
        ++v15;
        if ( v18 == v16 || (Buffer = v18 + 1, v18 + 1 == v16) )
        {
          v20 = 0;
        }
        else
        {
          v20 = v26;
        }
        v26 = v20;
        v21 = v20 == 0;
        v13 = v19;
        if ( !v21 )
        {
          continue;
        }
      }
      goto LABEL_22;
    }
    v10 = STATUS_INVALID_PARAMETER;
LABEL_22:
    if ( v15 > 1 )
    {
      ZwClose(Handle[v19]);
    }
    v6 = a1;
  }
  if ( v10 >= 0 )
  {
    *v6 = Handle[(unsigned int)v8];
    if ( a6 )
    {
      *a6 = Disposition;
    }
  }
  return (unsigned int)v10;
}
