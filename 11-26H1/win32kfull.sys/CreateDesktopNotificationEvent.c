/*
 * XREFs of ?CreateDesktopNotificationEvent@@YAJPEAX@Z
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CreateDesktopNotificationEvent(void *a1, int a2, __int64 a3)
{
  unsigned int CurrentWin32kSessionId; // eax
  __int64 result; // rax
  unsigned __int16 *v6; // rdx
  NTSTATUS v7; // edi
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 UserSessionState; // rbx
  NTSTATUS v12; // eax
  PVOID v13; // rcx
  __int64 UserGdiSessionState; // rax
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  HANDLE *Handle; // rbx
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rax
  HANDLE DirectoryHandle; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE EventHandle; // [rsp+50h] [rbp-B8h] BYREF
  PVOID DestinationString[3]; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v27[256]; // [rsp+A8h] [rbp-60h] BYREF

  EventHandle = 0LL;
  *(_OWORD *)&DestinationString[1] = 0LL;
  DirectoryHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( *(_DWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 69972) )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    result = RtlStringCchPrintfW(v27, 256LL, L"\\Sessions\\%ld\\BaseNamedObjects", CurrentWin32kSessionId);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = v27;
  }
  else
  {
    v6 = L"\\BaseNamedObjects";
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], v6);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenDirectoryObject(&DirectoryHandle, 0x2000Fu, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"WinSta0_DesktopSwitch");
    ObjectAttributes.RootDirectory = DirectoryHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    ObjectAttributes.Attributes = OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = a1;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v7 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    ZwClose(DirectoryHandle);
    if ( v7 >= 0 )
    {
      UserSessionState = W32GetUserSessionState(v9, v8, v10);
      DestinationString[0] = 0LL;
      v12 = ObReferenceObjectByHandle(
              EventHandle,
              0x1F0003u,
              (POBJECT_TYPE)ExEventObjectType,
              0,
              DestinationString,
              0LL);
      v13 = DestinationString[0];
      v7 = v12;
      *(PVOID *)(UserSessionState + 64096) = DestinationString[0];
      if ( v12 >= 0 )
      {
        UserGdiSessionState = W32GetUserGdiSessionState(v13);
        KeAttachProcess(*(PRKPROCESS *)(UserGdiSessionState + 40));
        Handle = (HANDLE *)(W32GetUserSessionState(v16, v15, v17) + 64088);
        v22 = W32GetUserSessionState(v20, v19, v21);
        v7 = ObOpenObjectByPointer(*(PVOID *)(v22 + 64096), 0, 0LL, 0x1F0003u, 0LL, 0, Handle);
        KeDetachProcess();
      }
      ZwClose(EventHandle);
    }
  }
  return (unsigned int)v7;
}
