/*
 * XREFs of ?xxxInitTerminal@@YAJPEAUtagTERMINAL@@@Z
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     xxxInitInput
 */

NTSTATUS __fastcall xxxInitTerminal(struct tagTERMINAL *a1)
{
  void *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  NTSTATUS result; // eax
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  HANDLE v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  __int64 UserSessionState; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // eax
  PVOID Object; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE EventHandle; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE ObjectAttributes; // [rsp+48h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes_8; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v35[52]; // [rsp+88h] [rbp-80h] BYREF
  int v36; // [rsp+BCh] [rbp-4Ch]

  EventHandle = 0LL;
  ObjectAttributes = 0LL;
  memset_0(v35, 0, 0x3B8uLL);
  memset(&ObjectAttributes_8, 0, sizeof(ObjectAttributes_8));
  if ( *((_QWORD *)a1 + 7) )
  {
    v2 = (void *)*((_QWORD *)a1 + 5);
    ObfReferenceObject(v2);
    UserSessionSwitchLeaveCrit(v4, v3);
    KeWaitForSingleObject(v2, WrUserRequest, 0, 0, 0LL);
    EnterCrit(1LL, 0LL);
  }
  else
  {
    ObjectAttributes_8.Length = 48;
    ObjectAttributes_8.RootDirectory = 0LL;
    ObjectAttributes_8.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes_8.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes_8.SecurityDescriptor = 0LL;
    result = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes_8, NotificationEvent, 0);
    if ( result < 0 )
    {
      return result;
    }
    Object = 0LL;
    v6 = ObReferenceObjectByHandle(EventHandle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    *((_QWORD *)a1 + 7) = Object;
    ZwClose(EventHandle);
    if ( v6 < 0 )
    {
      return v6;
    }
    if ( (*(_DWORD *)a1 & 2) == 0 && !(unsigned int)xxxInitInput((__int64)a1) )
    {
      goto LABEL_22;
    }
    v6 = ZwCreateEvent(&ObjectAttributes, 0x1F0003u, &ObjectAttributes_8, NotificationEvent, 0);
    if ( v6 < 0 )
    {
      goto LABEL_23;
    }
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(ObjectAttributes, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    v8 = ObjectAttributes;
    v6 = v7;
    *((_QWORD *)a1 + 5) = Object;
    ZwClose(v8);
    if ( v6 < 0 )
    {
      goto LABEL_23;
    }
    v2 = (void *)*((_QWORD *)a1 + 5);
    if ( !(unsigned int)InitCreateSystemThreadsMsg((__int64)v35, 1LL, (__int64)a1) )
    {
      goto LABEL_11;
    }
    v11 = 0;
    UserSessionSwitchLeaveCrit(v10, v9);
    v13 = *(_QWORD *)(W32GetUserGdiSessionState(v12) + 40);
    if ( PsGetCurrentProcess(v15, v14, v16, v17) == v13 )
    {
      UserSessionState = W32GetUserSessionState(v19, v18, v20);
      v22 = LpcRequestPort(*(_QWORD *)(UserSessionState + 72552), (__int64)v35);
    }
    else
    {
      Object = (PVOID)952;
      v24 = W32GetUserSessionState(v19, v18, v20);
      v22 = LpcSendWaitReceivePort(
              *(_QWORD *)(v24 + 72552),
              0x20000LL,
              (__int64)v35,
              (__int64)v35,
              (__int64)&Object,
              0LL);
    }
    if ( v22 >= 0 )
    {
      v25 = *(_QWORD *)(W32GetUserGdiSessionState(v23) + 40);
      if ( PsGetCurrentProcess(v27, v26, v28, v29) == v25 || v36 >= 0 )
      {
        KeWaitForSingleObject(v2, WrUserRequest, 0, 0, 0LL);
        v11 = 1;
      }
    }
    EnterCrit(1LL, 0LL);
    if ( !v11 )
    {
LABEL_11:
      ObfDereferenceObject(*((PVOID *)a1 + 7));
      ObfDereferenceObject(v2);
      result = STATUS_NO_MEMORY;
      *((_QWORD *)a1 + 7) = 0LL;
      *((_QWORD *)a1 + 5) = 0LL;
      return result;
    }
  }
  ObfDereferenceObject(v2);
  v30 = *(_DWORD *)a1;
  *((_QWORD *)a1 + 5) = 0LL;
  if ( (v30 & 8) != 0 )
  {
    *(_DWORD *)a1 = v30 & 0xFFFFFFF7;
LABEL_22:
    v6 = STATUS_NO_MEMORY;
LABEL_23:
    ObfDereferenceObject(*((PVOID *)a1 + 7));
    *((_QWORD *)a1 + 7) = 0LL;
    return v6;
  }
  *(_DWORD *)a1 = v30 | 1;
  return 0;
}
