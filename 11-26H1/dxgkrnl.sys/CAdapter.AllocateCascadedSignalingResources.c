/*
 * XREFs of ?AllocateCascadedSignalingResources@CAdapter@@UEAAJPEAPEAXPEAI011@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSyncObject@CAdapter@@AEAAJU_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAI@Z
 *     _guard_dispatch_icall
 *     DxgkCreateContextVirtualInternal
 *     DxgkGetSharedSyncObjectType
 *     DxgkShareObjectsInternal
 */

__int64 __fastcall CAdapter::AllocateCascadedSignalingResources(
        D3DKMT_HANDLE *this,
        void **a2,
        unsigned int *a3,
        void **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  PVOID v7; // r14
  PVOID v10; // r15
  int v11; // eax
  unsigned int v12; // r12d
  int ContextVirtualInternal; // ebx
  int SyncObject; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _KPROCESS *CurrentProcess; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  _OBJECT_TYPE *SharedSyncObjectType; // rax
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  _KPROCESS *v23; // rax
  _OBJECT_TYPE *v24; // rax
  NTSTATUS v25; // eax
  D3DKMT_HANDLE v26; // eax
  D3DKMT_HANDLE hContext; // ecx
  PVOID Object; // [rsp+58h] [rbp-69h] BYREF
  D3DKMT_HANDLE Src; // [rsp+60h] [rbp-61h] BYREF
  char v31; // [rsp+64h] [rbp-5Dh] BYREF
  __int16 v32; // [rsp+65h] [rbp-5Ch]
  char v33; // [rsp+67h] [rbp-5Ah]
  HANDLE Handle[2]; // [rsp+68h] [rbp-59h] BYREF
  PVOID v35; // [rsp+78h] [rbp-49h] BYREF
  __int64 v36[4]; // [rsp+80h] [rbp-41h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-21h]
  struct _D3DKMT_CREATECONTEXTVIRTUAL v38[2]; // [rsp+B0h] [rbp-11h] BYREF

  v6 = 0;
  v7 = 0LL;
  LODWORD(Object) = 0;
  Src = 0;
  v10 = 0LL;
  v11 = CAdapter::CreateSyncObject((__int64)this, 0x12u, &Src);
  v12 = Src;
  ContextVirtualInternal = v11;
  if ( v11 < 0 )
  {
    goto LABEL_14;
  }
  SyncObject = CAdapter::CreateSyncObject((__int64)this, 0x13u, (D3DKMT_HANDLE *)&Object);
  v6 = (unsigned int)Object;
  ContextVirtualInternal = SyncObject;
  if ( SyncObject < 0 )
  {
    goto LABEL_14;
  }
  v32 = *(_WORD *)((char *)&Object + 1);
  v33 = BYTE3(Object);
  *(_OWORD *)Handle = 0LL;
  Src = v12;
  v31 = (char)Object;
  v36[0] = 48LL;
  v36[3] = 512LL;
  v36[1] = 0LL;
  v36[2] = 0LL;
  v37 = 0LL;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v16, v15);
  ContextVirtualInternal = DxgkShareObjectsInternal(
                             0LL,
                             0,
                             CurrentProcess,
                             1u,
                             &Src,
                             (__int64)v36,
                             0x10000000u,
                             Handle,
                             0LL);
  if ( ContextVirtualInternal >= 0 )
  {
    Object = 0LL;
    SharedSyncObjectType = DxgkGetSharedSyncObjectType();
    v21 = ObReferenceObjectByHandle(Handle[0], 0x1F0000u, SharedSyncObjectType, 0, &Object, 0LL);
    v10 = Object;
    ContextVirtualInternal = v21;
    if ( v21 >= 0 )
    {
      v23 = (_KPROCESS *)PsGetCurrentProcess(v22, v18);
      ContextVirtualInternal = DxgkShareObjectsInternal(
                                 0LL,
                                 0,
                                 v23,
                                 1u,
                                 &v31,
                                 (__int64)v36,
                                 0x10000000u,
                                 &Handle[1],
                                 0LL);
      if ( ContextVirtualInternal >= 0 )
      {
        v35 = 0LL;
        v24 = DxgkGetSharedSyncObjectType();
        v25 = ObReferenceObjectByHandle(Handle[1], 0x1F0000u, v24, 0, &v35, 0LL);
        v7 = v35;
        ContextVirtualInternal = v25;
      }
    }
  }
  if ( Handle[0] )
  {
    ObCloseHandle(Handle[0], 0);
  }
  if ( Handle[1] )
  {
    ObCloseHandle(Handle[1], 0);
  }
  if ( ContextVirtualInternal < 0
    || (v26 = this[11],
        *(_QWORD *)&v38[0].NodeOrdinal = 0LL,
        memset(&v38[0].pPrivateDriverData, 0, 24),
        v38[0].hDevice = v26,
        v38[0].Flags.Value = 8,
        ContextVirtualInternal = DxgkCreateContextVirtualInternal(v38, v18, v19),
        ContextVirtualInternal < 0) )
  {
LABEL_14:
    (*(void (__fastcall **)(D3DKMT_HANDLE *, PVOID, _QWORD, PVOID, unsigned int, _DWORD))(*(_QWORD *)this + 40LL))(
      this,
      v10,
      v12,
      v7,
      v6,
      0);
    hContext = 0;
    *a2 = 0LL;
    *a3 = 0;
    *a4 = 0LL;
    *a5 = 0;
  }
  else
  {
    hContext = v38[0].hContext;
    *a2 = v10;
    *a3 = v12;
    *a4 = v7;
    *a5 = v6;
  }
  *a6 = hContext;
  return (unsigned int)ContextVirtualInternal;
}
