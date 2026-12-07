/*
 * XREFs of ?InitializeThreadInfoIocp@@YAJPEAU_EPROCESS@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeThreadInfoIocp(struct _EPROCESS *a1, HANDLE *a2)
{
  __int64 *v2; // r14
  int v5; // ebx
  void *v6; // rcx
  HANDLE *v7; // rdi
  HANDLE v8; // r15
  __int64 v9; // r8
  PVOID *Object; // [rsp+20h] [rbp-50h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-48h]
  ULONG_PTR IoStatusInformation; // [rsp+30h] [rbp-40h]
  PBOOLEAN AlreadySignaled; // [rsp+38h] [rbp-38h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  PVOID v16; // [rsp+B8h] [rbp+48h] BYREF
  _OBJECT_HANDLE_INFORMATION v17; // [rsp+C0h] [rbp+50h] BYREF
  PVOID v18; // [rsp+C8h] [rbp+58h] BYREF

  v2 = (__int64 *)(a2 + 209);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwCreateIoCompletion(a2 + 209, 0x1F0003u, &ObjectAttributes, 0);
  if ( v5 < 0 )
  {
    *v2 = 0LL;
    return (unsigned int)v5;
  }
  v6 = (void *)*v2;
  v16 = 0LL;
  v5 = ObReferenceObjectByHandle(v6, 0x1F0003u, 0LL, 0, &v16, 0LL);
  a2[208] = v16;
  if ( v5 < 0 )
  {
    a2[208] = 0LL;
    return (unsigned int)v5;
  }
  v7 = a2 + 210;
  LOBYTE(AlreadySignaled) = 0;
  LODWORD(IoStatusInformation) = 2;
  LODWORD(HandleInformation) = 0;
  LODWORD(Object) = 0;
  v5 = ObDuplicateObject(
         (__int64)a1,
         *v2,
         (__int64)a1,
         (__int64)(a2 + 210),
         (__int64)Object,
         (__int64)HandleInformation,
         IoStatusInformation,
         (__int64)AlreadySignaled);
  if ( v5 < 0 )
  {
    goto LABEL_10;
  }
  v8 = *v7;
  v17 = 0LL;
  v18 = 0LL;
  v5 = ObReferenceObjectByHandle(v8, 0x1F0003u, 0LL, 1, &v18, &v17);
  if ( v5 >= 0 )
  {
    LOBYTE(v9) = 1;
    BYTE1(v16) = 1;
    LOBYTE(v16) = (v17.HandleAttributes & 2) != 0;
    v5 = ObSetHandleAttributes((__int64)v8, (__int64)&v16, v9);
    ObfDereferenceObject(v18);
  }
  if ( v5 < 0 )
  {
    ObCloseHandle(*v7, 1);
    goto LABEL_10;
  }
  v7 = a2 + 212;
  v5 = ZwCreateWaitCompletionPacket(a2 + 212, 1u, &ObjectAttributes);
  if ( v5 < 0 )
  {
LABEL_10:
    *v7 = 0LL;
    return (unsigned int)v5;
  }
  return (unsigned int)ZwAssociateWaitCompletionPacket(
                         *v7,
                         (HANDLE)*v2,
                         a2[211],
                         0LL,
                         (PVOID)0xFFFFFFFF80000000LL,
                         0,
                         0LL,
                         0LL);
}
