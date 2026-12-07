/*
 * XREFs of OpenCacheKeyEx
 * Callers:
 *     ?CreateDefaultAcceleratorCurve@CDeviceAcceleration@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     ?IsDesktopHeapLoggingOn@@YAHXZ
 *     CheckDesktopPolicy
 *     CheckDesktopPolicyChange
 *     FastGetProfileDwordEx
 *     FastGetProfileKeysW
 *     FastGetProfileStringW
 *     FastGetProfileValue
 *     FastWriteProfileStringW
 *     FastWriteProfileValue
 *     InitCreateUserSubsystem
 *     InitScancodeMap
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?InitPreviousUserString@@YAXXZ
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AccessCheckObject
 *     EditionOpenProfileKey
 *     W32GetCurrentWin32kSessionId
 */

HANDLE __fastcall OpenCacheKeyEx(PCUNICODE_STRING Source, __int64 a2, unsigned int a3, int *a4)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  PCUNICODE_STRING v8; // r15
  __int64 CurrentProcess; // r13
  __int64 v10; // rcx
  int (*v11)(void); // rax
  __int64 v12; // r8
  int v13; // r14d
  __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // rcx
  NTSTATUS v17; // r15d
  const UNICODE_STRING *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  NTSTATUS v25; // eax
  PVOID v26; // r13
  unsigned int CurrentWin32kSessionId; // eax
  UNICODE_STRING Destination; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  PCUNICODE_STRING v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Sourcea[32]; // [rsp+90h] [rbp-70h] BYREF
  char v35; // [rsp+D0h] [rbp-30h] BYREF

  v4 = (unsigned int)a2;
  v5 = 0LL;
  v31 = Source;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  v8 = Source;
  CurrentProcess = PsGetCurrentProcess(Source, a2);
  v32 = CurrentProcess;
  KeyHandle = 0LL;
  v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 48) + 2776LL);
  if ( v11 && v11() >= 0 )
  {
    return EditionOpenProfileKey((unsigned int)v4, a3, (__int64)a4);
  }
  if ( a3 == 131097 && ((_DWORD)v4 == 23 || (_DWORD)v4 == 4) )
  {
    v13 = *a4;
  }
  else
  {
    if ( a4 && (*a4 & 0x10) != 0 )
    {
LABEL_36:
      *a4 = 0;
      return 0LL;
    }
    v13 = 1;
  }
  v14 = 16 * v4;
  while ( 1 )
  {
    *(_DWORD *)&Destination.Length = 0x2000000;
    Destination.Buffer = (PWCH)&v35;
    if ( (v13 & 4) != 0 )
    {
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\");
      RtlAppendUnicodeToString(&Destination, L"Software\\Policies\\Microsoft\\Windows\\");
      v15 = -5;
    }
    else
    {
      if ( *off_140257720[*(unsigned int *)((char *)&unk_140257780 + v14)] == 77 )
      {
        RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\");
      }
      else
      {
        if ( v8 )
        {
          v19 = v8;
        }
        else
        {
          InitPreviousUserString((__int64)&unk_140257780, (__int64)off_140257720, v12);
          v19 = (const UNICODE_STRING *)(W32GetUserSessionState(v21, v20, v22) + 69184);
        }
        RtlAppendUnicodeStringToString(&Destination, v19);
      }
      if ( (v13 & 2) != 0 )
      {
        RtlAppendUnicodeToString(&Destination, L"Software\\Policies\\Microsoft\\Windows\\");
        v15 = -3;
      }
      else if ( (v13 & 8) != 0 )
      {
        RtlAppendUnicodeToString(&Destination, L"Remote\\");
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        RtlStringCchPrintfW(Sourcea, 32LL, L"%ld\\", CurrentWin32kSessionId);
        RtlAppendUnicodeToString(&Destination, Sourcea);
        v15 = -9;
      }
      else
      {
        if ( a4 && (*a4 & 0x10) != 0 )
        {
          goto LABEL_36;
        }
        v15 = -2;
      }
    }
    v13 &= v15;
    RtlAppendUnicodeToString(&Destination, off_140257720[*(unsigned int *)((char *)&unk_140257780 + v14)] + 1);
    RtlAppendUnicodeToString(&Destination, *(PCWSTR *)((char *)&unk_140257780 + v14 + 8));
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &Destination;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v17 = ZwOpenKey(&KeyHandle, a3, &ObjectAttributes);
    if ( a3 != 131097
      && CurrentProcess != *(_QWORD *)(W32GetUserGdiSessionState(v16) + 40)
      && CurrentProcess != *(_QWORD *)(W32GetUserSessionState(v24, v23, v12) + 69736) )
    {
      if ( v17 < 0 )
      {
        goto LABEL_24;
      }
      Object = 0LL;
      v25 = ObReferenceObjectByHandle(KeyHandle, a3, 0LL, 0, &Object, 0LL);
      v26 = Object;
      if ( v25 < 0 )
      {
        ZwClose(KeyHandle);
        v17 = STATUS_ACCESS_DENIED;
        goto LABEL_24;
      }
      if ( !AccessCheckObject((__int64)Object, a3, 1, &KeyMapping) )
      {
        ZwClose(KeyHandle);
        v17 = STATUS_ACCESS_DENIED;
      }
      ObfDereferenceObject(v26);
    }
    if ( v17 >= 0 )
    {
      break;
    }
LABEL_24:
    if ( !v13 )
    {
      break;
    }
    v8 = v31;
    CurrentProcess = v32;
  }
  if ( a4 )
  {
    *a4 = v13;
  }
  if ( v17 >= 0 )
  {
    return KeyHandle;
  }
  return (HANDLE)v5;
}
