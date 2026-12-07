/*
 * XREFs of ?ConvertHandleAndVerifyLoc@@YAPEAXPEAX@Z
 * Callers:
 *     xxxSafeLoadKeyboardLayoutEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _wcsnicmp
 *     Feature_3501350202__private_IsEnabledDeviceUsageNoInline
 *     GetWindowsDirectoryDevicePath
 *     GreDeleteFastMutex
 */

HANDLE __fastcall ConvertHandleAndVerifyLoc(HANDLE Handle)
{
  PVOID v2; // rdi
  WCHAR *v3; // r14
  NTSTATUS v4; // eax
  struct tagTHREADINFO *v5; // rax
  __int16 ProcessMachine; // ax
  const WCHAR *v7; // rdx
  const WCHAR *Buffer; // rdx
  WCHAR *v9; // rbx
  WCHAR *v10; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  WCHAR v12; // cx
  bool v13; // zf
  UNICODE_STRING Destination_8; // [rsp+68h] [rbp-A0h] BYREF
  ULONG ReturnLength[2]; // [rsp+78h] [rbp-90h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp-88h] BYREF
  PVOID Object; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-38h] BYREF
  _OBJECT_NAME_INFORMATION ObjectNameInfo; // [rsp+E8h] [rbp-20h] BYREF

  FileHandle = 0LL;
  ReturnLength[0] = 0;
  v2 = 0LL;
  Destination_8 = 0LL;
  v3 = (WCHAR *)Win32AllocPoolZInitImpl(256LL, 0x208uLL, 1651209045LL);
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  if ( !v3 )
  {
    return FileHandle;
  }
  if ( Handle )
  {
    Object = 0LL;
    v4 = ObReferenceObjectByHandle(Handle, 1u, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
    v2 = Object;
    if ( v4 >= 0 && ObQueryNameString(Object, &ObjectNameInfo, 0x218u, ReturnLength) >= 0 )
    {
      Destination_8.Buffer = v3;
      *(_DWORD *)&Destination_8.Length = 34078720;
      if ( (int)GetWindowsDirectoryDevicePath(&Destination_8) >= 0 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 0x100) != 0 )
        {
          v5 = PtiCurrent();
          ProcessMachine = PsWow64GetProcessMachine(**((_QWORD **)v5 + 57));
          if ( ProcessMachine == 332 )
          {
            v7 = L"\\SysWoW64\\";
            goto LABEL_12;
          }
          if ( ProcessMachine == 452 )
          {
            v7 = L"\\SysArm32\\";
            goto LABEL_12;
          }
        }
        v7 = L"\\system32\\";
LABEL_12:
        RtlAppendUnicodeToString(&Destination_8, v7);
        if ( !wcsnicmp(ObjectNameInfo.Name.Buffer, Destination_8.Buffer, (unsigned __int64)Destination_8.Length >> 1) )
        {
          Buffer = ObjectNameInfo.Name.Buffer;
          v9 = &ObjectNameInfo.Name.Buffer[(unsigned __int64)Destination_8.Length >> 1];
          v10 = &v9[(unsigned int)((ObjectNameInfo.Name.Length - (unsigned __int64)Destination_8.Length) >> 1)];
          if ( v9 >= v10 )
          {
LABEL_21:
            RtlInitUnicodeString(&DestinationString, Buffer);
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
            ObjectAttributes.ObjectName = &DestinationString;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            if ( ZwCreateFile(
                   &FileHandle,
                   FILE_READ_DATA,
                   &ObjectAttributes,
                   &IoStatusBlock,
                   0LL,
                   0,
                   FILE_SHARE_READ,
                   FILE_OPEN,
                   FILE_SEQUENTIAL_ONLY|FILE_SYNCHRONOUS_IO_NONALERT,
                   0LL,
                   0) < 0 )
            {
              FileHandle = 0LL;
            }
          }
          else
          {
            while ( 1 )
            {
              IsEnabledDeviceUsageNoInline = Feature_3501350202__private_IsEnabledDeviceUsageNoInline();
              v12 = *v9;
              if ( IsEnabledDeviceUsageNoInline )
              {
                if ( v12 == 92 )
                {
                  break;
                }
                v13 = v12 == 58;
              }
              else
              {
                v13 = v12 == 92;
              }
              if ( v13 )
              {
                break;
              }
              if ( ++v9 >= v10 )
              {
                Buffer = ObjectNameInfo.Name.Buffer;
                goto LABEL_21;
              }
            }
          }
        }
      }
    }
  }
  GreDeleteFastMutex((char *)v3);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  return FileHandle;
}
