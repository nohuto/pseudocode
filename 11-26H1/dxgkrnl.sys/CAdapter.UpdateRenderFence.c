/*
 * XREFs of ?UpdateRenderFence@CAdapter@@QEAAJPEAX@Z
 * Callers:
 *     ?Initialize@CAdapter@@IEAAJAEBUCSM_TOKEN_ADAPTER_INFO@@@Z
 *     ?UpdateCollection@CAdapterCollection@@QEAA_NPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 *     DxgkCreateContextVirtualInternal
 *     DxgkCreateDeviceInternal
 *     DxgkDestroyContextInternal
 *     DxgkDestroyDeviceInternal
 *     DxgkGetSharedSyncObjectType
 *     DxgkOpenSyncObjectFromNtHandle2Internal
 *     memset
 */

__int64 __fastcall CAdapter::UpdateRenderFence(CAdapter *this, void *a2, __int64 a3)
{
  int DeviceInternal; // edi
  D3DKMT_HANDLE hSyncObject; // esi
  PVOID v5; // r14
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E Value; // eax
  _OBJECT_TYPE *SharedSyncObjectType; // rax
  NTSTATUS v10; // eax
  void *v11; // rcx
  int v12; // eax
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v14; // [rsp+30h] [rbp-39h] BYREF
  PVOID Object; // [rsp+D8h] [rbp+6Fh] BYREF

  DeviceInternal = 0;
  hSyncObject = 0;
  v5 = 0LL;
  if ( !a2 )
  {
    goto LABEL_15;
  }
  Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)*((_DWORD *)this + 11);
  if ( !*(_DWORD *)&Value )
  {
    memset(&v14, 0, 0x40uLL);
    LODWORD(v14.hNtHandle) = *((_DWORD *)this + 10);
    v14.hDevice = 4;
    DeviceInternal = DxgkCreateDeviceInternal((struct _D3DKMT_CREATEDEVICE *)&v14);
    if ( DeviceInternal < 0 )
    {
      goto LABEL_13;
    }
    Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)v14.Flags.Value;
    *((_DWORD *)this + 11) = v14.Flags.0;
  }
  if ( *((_DWORD *)this + 18) )
  {
    goto LABEL_8;
  }
  *(HANDLE *)((char *)&v14.hNtHandle + 4) = 0LL;
  memset(&v14.hSyncObject, 0, 24);
  LODWORD(v14.hNtHandle) = Value;
  v14.Flags.Value = 8;
  DeviceInternal = DxgkCreateContextVirtualInternal((struct _D3DKMT_CREATECONTEXTVIRTUAL *)&v14, (__int64)a2, a3);
  if ( DeviceInternal < 0 )
  {
LABEL_13:
    if ( v5 )
    {
      ObfDereferenceObject(v5);
    }
    return (unsigned int)DeviceInternal;
  }
  *((_DWORD *)this + 18) = v14.Reserved[1];
LABEL_8:
  Object = 0LL;
  SharedSyncObjectType = DxgkGetSharedSyncObjectType();
  v10 = ObReferenceObjectByHandle(a2, 0x1F0000u, SharedSyncObjectType, 1, &Object, 0LL);
  v5 = Object;
  DeviceInternal = v10;
  if ( v10 < 0 )
  {
    goto LABEL_13;
  }
  if ( Object == *((PVOID *)this + 8) )
  {
    goto LABEL_13;
  }
  memset(&v14, 0, sizeof(v14));
  v14.hDevice = *((_DWORD *)this + 11);
  v14.hNtHandle = a2;
  v14.Flags.Value = 131;
  DeviceInternal = DxgkOpenSyncObjectFromNtHandle2Internal(&v14, 0, 0LL);
  if ( DeviceInternal < 0 )
  {
    v14.Flags.Value &= ~0x80u;
    DeviceInternal = DxgkOpenSyncObjectFromNtHandle2Internal(&v14, 0, 0LL);
    if ( DeviceInternal < 0 )
    {
      goto LABEL_13;
    }
  }
  hSyncObject = v14.hSyncObject;
  if ( !v14.hSyncObject )
  {
    goto LABEL_13;
  }
LABEL_15:
  v11 = (void *)*((_QWORD *)this + 8);
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  v12 = *((_DWORD *)this + 14);
  *((_QWORD *)this + 8) = v5;
  if ( v12 )
  {
    LODWORD(Object) = v12;
    DxgkCddDestroySynchronizationObject((const struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT *)&Object, (__int64)a2, a3);
  }
  *((_DWORD *)this + 14) = hSyncObject;
  if ( !hSyncObject )
  {
    if ( *((_DWORD *)this + 18) )
    {
      LODWORD(Object) = *((_DWORD *)this + 18);
      DxgkDestroyContextInternal((const struct _D3DKMT_DESTROYCONTEXT *)&Object, (__int64)a2, a3);
      *((_DWORD *)this + 18) = 0;
    }
    if ( *((_DWORD *)this + 11) )
    {
      LODWORD(Object) = *((_DWORD *)this + 11);
      DxgkDestroyDeviceInternal((const struct _D3DKMT_DESTROYDEVICE *)&Object);
      *((_DWORD *)this + 11) = 0;
    }
  }
  return (unsigned int)DeviceInternal;
}
