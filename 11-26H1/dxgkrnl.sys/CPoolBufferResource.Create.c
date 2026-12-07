/*
 * XREFs of ?Create@CPoolBufferResource@@SAJPEAVCFlipManager@@_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@PEAPEAVCPoolBufferResourceState@@@Z
 * Callers:
 *     ?AddPoolBuffer@CFlipManager@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 * Callees:
 *     ??0CFlipResourceState@@IEAA@PEAVCFlipResource@@@Z
 *     ??0CPoolBufferResource@@IEAA@PEAVCFlipManager@@_KPEAXAEBU_LUID@@PEAU_KEVENT@@PEAVCFlipPropertySet@@@Z
 *     ?Release@CFlipResource@@QEAAKXZ
 *     _guard_dispatch_icall
 *     DxgkGetSharedAllocationObjectType
 */

__int64 __fastcall CPoolBufferResource::Create(
        struct CFlipManager *a1,
        __int64 a2,
        void *a3,
        const struct _LUID *a4,
        struct CFlipPropertySet *a5,
        struct CPoolBufferResourceState **a6)
{
  CPoolBufferResource *v7; // rdi
  struct _KEVENT *v8; // rsi
  _OBJECT_TYPE *SharedAllocationObjectType; // rax
  NTSTATUS v13; // eax
  PVOID v14; // r14
  NTSTATUS v15; // ebx
  NTSTATUS v17; // eax
  CPoolBufferResource *Pool2; // rax
  CFlipResourceState *v19; // rax
  struct CPoolBufferResourceState *v20; // rsi
  HANDLE Handle; // [rsp+40h] [rbp-49h] BYREF
  PVOID Object; // [rsp+48h] [rbp-41h] BYREF
  PVOID v23; // [rsp+50h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-31h] BYREF

  v7 = 0LL;
  Handle = 0LL;
  v8 = 0LL;
  Object = 0LL;
  SharedAllocationObjectType = DxgkGetSharedAllocationObjectType();
  v13 = ObReferenceObjectByHandle(a3, 0xF0000u, SharedAllocationObjectType, 1, &Object, 0LL);
  v14 = Object;
  v15 = v13;
  if ( v13 >= 0 )
  {
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v15 = ZwCreateEvent(&Handle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 1u);
    if ( v15 >= 0 )
    {
      v23 = 0LL;
      v17 = ObReferenceObjectByHandle(Handle, 0x100002u, (POBJECT_TYPE)ExEventObjectType, 0, &v23, 0LL);
      v8 = (struct _KEVENT *)v23;
      v15 = v17;
      if ( v17 >= 0 )
      {
        Pool2 = (CPoolBufferResource *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x60uLL, 'rbCF');
        if ( Pool2 )
        {
          v7 = CPoolBufferResource::CPoolBufferResource(Pool2, a1, a2, v14, a4, v8, a5);
          if ( v7 )
          {
            v19 = (CFlipResourceState *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x28uLL, 'sbCF');
            v20 = v19;
            if ( v19 )
            {
              CFlipResourceState::CFlipResourceState(v19, v7);
              *(_QWORD *)v20 = &CPoolBufferResourceState::`vftable';
              *a6 = v20;
            }
            else
            {
              v15 = STATUS_NO_MEMORY;
            }
            goto LABEL_6;
          }
        }
        v15 = STATUS_NO_MEMORY;
      }
    }
  }
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
LABEL_6:
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  if ( v7 )
  {
    CFlipResource::Release(v7);
  }
  return (unsigned int)v15;
}
