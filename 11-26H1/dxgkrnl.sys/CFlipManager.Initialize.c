/*
 * XREFs of ?Initialize@CFlipManager@@IEAAJPEAX@Z
 * Callers:
 *     ?ObjectInit@FlipManagerObject@@KAJPEAVDxgkCompositionObject@@PEAXPEAPEAVIDxgkCompositionObject@@@Z
 * Callees:
 *     ?Create@CDWMBackchannelManager@@SAJPEAU_KEVENT@@PEAPEAV1@@Z
 *     _guard_dispatch_icall
 *     DxgkGetSessionFlipManagerRegistry
 *     DxgkGetSharedSyncObjectType
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::Initialize(CFlipManager *this, void *a2)
{
  PVOID v3; // r12
  struct _KEVENT *v4; // r14
  PVOID v5; // r13
  struct CDWMBackchannelManager *v6; // rsi
  PVOID v7; // r15
  NTSTATUS SessionFlipManagerRegistry; // ebx
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  HANDLE v11; // rbx
  _OBJECT_TYPE *SharedSyncObjectType; // rax
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  LARGE_INTEGER v15; // rax
  __int64 Win32kImportTable; // rax
  PVOID Object; // [rsp+30h] [rbp-49h] BYREF
  HANDLE v19; // [rsp+38h] [rbp-41h] BYREF
  PVOID v20; // [rsp+40h] [rbp-39h] BYREF
  PVOID v21; // [rsp+48h] [rbp-31h] BYREF
  PVOID v22; // [rsp+50h] [rbp-29h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+58h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-19h] BYREF
  struct CDWMBackchannelManager *v25; // [rsp+E0h] [rbp+67h] BYREF
  HANDLE v26; // [rsp+E8h] [rbp+6Fh]
  HANDLE EventHandle; // [rsp+F0h] [rbp+77h] BYREF
  HANDLE Handle; // [rsp+F8h] [rbp+7Fh] BYREF

  v26 = a2;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  v3 = 0LL;
  *((_BYTE *)this + 32) = 0;
  v4 = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 29) = 1LL;
  v5 = 0LL;
  *((_QWORD *)this + 30) = 1LL;
  v6 = 0LL;
  *((_QWORD *)this + 31) = 1LL;
  v7 = 0LL;
  *((_QWORD *)this + 33) = 1LL;
  *(_OWORD *)((char *)this + 344) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_OWORD *)((char *)this + 360) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 84) = 0;
  EventHandle = 0LL;
  Handle = 0LL;
  v25 = 0LL;
  v19 = 0LL;
  Object = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  SessionFlipManagerRegistry = DxgkGetSessionFlipManagerRegistry((struct IFlipManagerRegistry **)&Object);
  if ( SessionFlipManagerRegistry >= 0 )
  {
    (**(void (__fastcall ***)(PVOID, char *, char *))Object)(Object, (char *)this - 32, (char *)this + 344);
    SessionFlipManagerRegistry = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    if ( SessionFlipManagerRegistry >= 0 )
    {
      Object = 0LL;
      v9 = ObReferenceObjectByHandle(EventHandle, 0x100002u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
      v3 = Object;
      SessionFlipManagerRegistry = v9;
      if ( v9 >= 0 )
      {
        SessionFlipManagerRegistry = ZwCreateEvent(&Handle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
        if ( SessionFlipManagerRegistry >= 0 )
        {
          v20 = 0LL;
          v10 = ObReferenceObjectByHandle(Handle, 0x100002u, (POBJECT_TYPE)ExEventObjectType, 0, &v20, 0LL);
          v4 = (struct _KEVENT *)v20;
          SessionFlipManagerRegistry = v10;
          if ( v10 >= 0 )
          {
            v11 = v26;
            if ( !v26
              || (*((_QWORD *)this + 6) = 1LL,
                  v21 = 0LL,
                  SharedSyncObjectType = DxgkGetSharedSyncObjectType(),
                  v13 = ObReferenceObjectByHandle(v11, 0x1F0000u, SharedSyncObjectType, 1, &v21, 0LL),
                  v5 = v21,
                  SessionFlipManagerRegistry = v13,
                  v13 >= 0) )
            {
              SessionFlipManagerRegistry = CDWMBackchannelManager::Create(v4, &v25);
              if ( SessionFlipManagerRegistry < 0
                || (SessionFlipManagerRegistry = ZwCreateEvent(&v19, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0),
                    SessionFlipManagerRegistry < 0)
                || (v22 = 0LL,
                    v14 = ObReferenceObjectByHandle(v19, 0x100002u, (POBJECT_TYPE)ExEventObjectType, 0, &v22, 0LL),
                    v7 = v22,
                    SessionFlipManagerRegistry = v14,
                    v14 < 0) )
              {
                v6 = v25;
              }
              else
              {
                *((_QWORD *)this + 36) = v3;
                *((_QWORD *)this + 37) = v4;
                v3 = 0LL;
                *((_QWORD *)this + 38) = v5;
                v4 = 0LL;
                v5 = 0LL;
                PerformanceFrequency.QuadPart = 0LL;
                KeQueryPerformanceCounter(&PerformanceFrequency);
                v15 = PerformanceFrequency;
                *((_QWORD *)this + 40) = v7;
                *((_QWORD *)this + 39) = v15.QuadPart / 2;
                v7 = 0LL;
                *((_QWORD *)this + 28) = v25;
              }
            }
          }
        }
      }
    }
  }
  if ( EventHandle )
  {
    ZwClose(EventHandle);
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( v6 )
  {
    (**(void (__fastcall ***)(struct CDWMBackchannelManager *, __int64))v6)(v6, 1LL);
  }
  if ( v19 )
  {
    ZwClose(v19);
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  Win32kImportTable = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD))(Win32kImportTable + 344))(*((unsigned int *)this + 92));
  return (unsigned int)SessionFlipManagerRegistry;
}
