/*
 * XREFs of ?Initialize@DXGPRESENTHISTORYTOKENQUEUE@@QEAAJXZ
 * Callers:
 *     ?GetPresentHistoryTokenQueue@ADAPTER_RENDER@@QEAAPEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAVDXGAUTOPUSHLOCK@@H@Z
 * Callees:
 *     ?GrowPresentHistoryBuffer@DXGPRESENTHISTORYTOKENQUEUE@@AEAAEXZ
 */

int __fastcall DXGPRESENTHISTORYTOKENQUEUE::Initialize(DXGPRESENTHISTORYTOKENQUEUE *this)
{
  int result; // eax
  NTSTATUS v3; // edi
  PRKSEMAPHORE *v4; // rdi
  int v5; // ebx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-58h]
  __int64 v7; // [rsp+30h] [rbp-50h]
  __int64 v8; // [rsp+38h] [rbp-48h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+A8h] [rbp+28h] BYREF
  PVOID Object; // [rsp+B0h] [rbp+30h] BYREF

  if ( !DXGPRESENTHISTORYTOKENQUEUE::GrowPresentHistoryBuffer((_SLIST_HEADER *)this) )
  {
    return -1073741801;
  }
  EventHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( result >= 0 )
  {
    Object = 0LL;
    result = ObReferenceObjectByHandle(EventHandle, 2u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    *((_QWORD *)this + 9) = Object;
    if ( result < 0 )
    {
LABEL_7:
      *((_QWORD *)this + 9) = 0LL;
      return result;
    }
    v3 = ZwClose(EventHandle);
    if ( v3 < 0 )
    {
      ObfDereferenceObject(*((PVOID *)this + 9));
      result = v3;
      goto LABEL_7;
    }
    v4 = (PRKSEMAPHORE *)((char *)this + 64);
    LODWORD(v8) = 0;
    LODWORD(v7) = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(HandleInformation) = 32;
    result = ObCreateObject(
               0LL,
               (__int64)ExSemaphoreObjectType,
               (__int64)&ObjectAttributes,
               0LL,
               0LL,
               (__int64)HandleInformation,
               v7,
               v8,
               (__int64)this + 64);
    v5 = result;
    if ( result >= 0 )
    {
      KeInitializeSemaphore(*v4, 2047, 2047);
      ObDeleteCapturedInsertInfo((__int64)*v4);
      return v5;
    }
  }
  return result;
}
