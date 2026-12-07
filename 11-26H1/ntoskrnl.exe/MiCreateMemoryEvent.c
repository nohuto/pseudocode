/*
 * XREFs of MiCreateMemoryEvent
 * Callers:
 *     MiInitializeMemoryEvents
 * Callees:
 *     ObCloseHandle
 *     ObCreateSymbolicLink
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ZwCreateEvent
 */

__int64 __fastcall MiCreateMemoryEvent(UNICODE_STRING *a1, int a2, void *a3, void *a4, int a5, __int64 *a6, HANDLE *a7)
{
  UNICODE_STRING v7; // xmm0
  __int64 v8; // r15
  void *v9; // rbx
  NTSTATUS v12; // eax
  HANDLE v13; // rcx
  int v14; // edi
  UNICODE_STRING v16; // [rsp+40h] [rbp-51h] BYREF
  int v17[2]; // [rsp+50h] [rbp-41h] BYREF
  __int64 (__fastcall *v18)(); // [rsp+58h] [rbp-39h]
  __int64 v19; // [rsp+60h] [rbp-31h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-29h] BYREF
  HANDLE EventHandle; // [rsp+E0h] [rbp+4Fh] BYREF
  __int64 v22; // [rsp+F0h] [rbp+5Fh] BYREF
  HANDLE Handle; // [rsp+F8h] [rbp+67h] BYREF

  v7 = *a1;
  v8 = a2;
  v9 = 0LL;
  v22 = 0LL;
  Handle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  EventHandle = 0LL;
  v16 = v7;
  if ( a3 )
  {
    ++v16.Buffer;
    v16.Length -= 2;
    v16.MaximumLength -= 2;
  }
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.ObjectName = &v16;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = a4;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v12 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  v13 = EventHandle;
  v14 = v12;
  if ( v12 >= 0 )
  {
    v14 = ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)EventHandle,
            2u,
            (__int64)ExEventObjectType,
            0,
            'oPmM',
            &v22,
            0LL,
            0LL);
    if ( v14 >= 0 )
    {
      if ( !a5 )
      {
LABEL_8:
        v14 = 0;
        *a6 = v22;
        *a7 = EventHandle;
        v13 = 0LL;
        EventHandle = 0LL;
        goto LABEL_10;
      }
      ObjectAttributes.Length = 48;
      v18 = MiResolveMemoryEvent;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = a1;
      ObjectAttributes.SecurityDescriptor = a4;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      *(_QWORD *)v17 = 1LL;
      v19 = v8;
      v14 = ObCreateSymbolicLink((__int64 *)&Handle, 983041, &ObjectAttributes, (__int64)v17, 0);
      if ( v14 >= 0 )
      {
        ObCloseHandle(Handle, 0);
        goto LABEL_8;
      }
    }
    v13 = EventHandle;
    v9 = (void *)v22;
  }
LABEL_10:
  if ( v13 )
  {
    ObCloseHandle(v13, 0);
  }
  if ( v9 )
  {
    ObfDereferenceObjectWithTag(v9, 'oPmM');
  }
  return (unsigned int)v14;
}
