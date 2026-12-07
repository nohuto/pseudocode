/*
 * XREFs of ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_PARAV@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGK_VIRTUAL_GPU_PARAV@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTargetPartitionId@DXGVIRTUALGPUMANAGER@@QEAAJIPEAI@Z
 *     ?ReportState@DXGK_VIRTUAL_GPU@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALGPUMANAGER_PARAV::CreateVirtualGpu(
        DXGVIRTUALGPUMANAGER_PARAV *this,
        struct _DXGKARG_CREATEVIRTUALGPU *a2,
        char a3,
        char a4,
        unsigned __int8 a5,
        HANDLE Handle)
{
  __int64 v6; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int TargetPartitionId; // ebx
  char v12; // si
  struct DXGPROCESS *Current; // r12
  __int64 PartitionId; // rdx
  unsigned int v16; // r13d
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  NTSTATUS v19; // eax
  __int64 v20; // rdi
  _DWORD *v21; // r15
  NTSTATUS v22; // eax
  _QWORD *v23; // rdi
  DXGK_VIRTUAL_GPU_PARAV *v24; // rax
  DXGK_VIRTUAL_GPU_PARAV *v25; // rax
  DXGK_VIRTUAL_GPU *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v31; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v32; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  _LUID Luid; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v35; // [rsp+70h] [rbp-90h]
  struct _DXGKARG_CREATEVIRTUALGPU *v36; // [rsp+78h] [rbp-88h]
  _BYTE v37[32]; // [rsp+80h] [rbp-80h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  __int128 v42; // [rsp+F0h] [rbp-10h]
  __int128 v43; // [rsp+100h] [rbp+0h]
  _BYTE v44[144]; // [rsp+110h] [rbp+10h] BYREF

  v6 = *((_QWORD *)this + 4);
  v36 = a2;
  v35 = *(struct DXGADAPTER **)(v6 + 16);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v44, v35, 0LL);
  TargetPartitionId = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v44, 0LL);
  if ( TargetPartitionId < 0 )
  {
    goto LABEL_6;
  }
  v12 = 1;
  Current = DXGPROCESS::GetCurrent(v10, v9);
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 907;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != nullptr", 907LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v37, (struct _KTHREAD **)this + 5);
  PartitionId = a2->PartitionId;
  v32 = 0xFFFF;
  TargetPartitionId = DXGVIRTUALGPUMANAGER::GetTargetPartitionId(this, PartitionId, &v32);
  if ( TargetPartitionId < 0 )
  {
LABEL_5:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
LABEL_6:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v44);
    return (unsigned int)TargetPartitionId;
  }
  Luid = 0LL;
  v19 = ZwAllocateLocallyUniqueId(&Luid);
  v20 = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry1(2LL, v19);
    WdLogGlobalForLineNumber = 922;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate LUID for virtual GPU, Status: 0x%I64x",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_13:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v44);
    return (unsigned int)v20;
  }
  *((_DWORD *)Current + 102) |= 0x40u;
  v21 = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v21 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 943;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Not enough memory to allocate the DXGSHAREDVGPUOBJECT for handle tracking.",
      943LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v20) = -1073741801;
    goto LABEL_13;
  }
  Object = 0LL;
  v22 = ObReferenceObjectByHandle(Handle, 0x20000u, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
  v23 = Object;
  TargetPartitionId = v22;
  if ( v22 < 0 )
  {
    v12 = 0;
    WdLogSingleEntry1(3LL, v22);
    WdLogGlobalForLineNumber = 952;
    goto LABEL_21;
  }
  if ( *((_QWORD *)Object + 4) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 961;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The device file handle to bind to the new vGPU has already been bound to some other object.",
      961LL,
      0LL,
      0LL,
      0LL,
      0LL);
    TargetPartitionId = -1073741816;
    goto LABEL_21;
  }
  v24 = (DXGK_VIRTUAL_GPU_PARAV *)operator new(0x188uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v24
    || (v25 = DXGK_VIRTUAL_GPU_PARAV::DXGK_VIRTUAL_GPU_PARAV(v24, *((struct ADAPTER_RENDER **)this + 4)),
        (v26 = v25) == 0LL) )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 969;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Not enough memory to allocate the DXGK_VIRTUAL_GPU_PARAV for vGPU tracking.",
      969LL,
      0LL,
      0LL,
      0LL,
      0LL);
    TargetPartitionId = -1073741801;
LABEL_21:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
    if ( v12 )
    {
      ObfDereferenceObject(v23);
    }
    goto LABEL_5;
  }
  v16 = v32;
  *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * v32) = v25;
  *((_BYTE *)v25 + 152) = 1;
  *((_QWORD *)v25 + 11) = Current;
  *((_BYTE *)v25 + 153) = a3;
  *((_BYTE *)v25 + 154) = a4;
  *((_BYTE *)v25 + 155) = a5;
  *((_DWORD *)v25 + 6) = v16;
  *(_OWORD *)((char *)v25 + 36) = DXGK_VRD_UMED_CLASID;
  *(_LUID *)((char *)v25 + 28) = Luid;
  *(_QWORD *)v21 = v35;
  v21[2] = v16;
  ++*((_DWORD *)this + 4);
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER_PARAV *)((char *)this + 72));
  v17 = (_QWORD *)((char *)this + 104);
  v18 = *((_QWORD *)this + 13);
  if ( *(DXGVIRTUALGPUMANAGER_PARAV **)(v18 + 8) != (DXGVIRTUALGPUMANAGER_PARAV *)((char *)this + 104) )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v26 + 16) = v17;
  *((_QWORD *)v26 + 15) = v18;
  *(_QWORD *)(v18 + 8) = (char *)v26 + 120;
  *v17 = (char *)v26 + 120;
  *((_QWORD *)this + 10) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
  KeLeaveCriticalRegion();
  v31 = 0x2000;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"GuestIoSpaceSizeInMb";
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &v31;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultData = &v31;
  QueryTable.DefaultLength = 4;
  v39 = 0LL;
  v40 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Paravirtualization", &QueryTable, 0LL, 0LL) >= 0 )
  {
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 218) = (unsigned __int64)v31 << 20;
  }
  v36->PartitionId = v16;
  v23[4] = v21;
  *((_QWORD *)v26 + 20) = v23;
  ObfDereferenceObject(v23);
  DXGK_VIRTUAL_GPU::ReportState(v26, v27, v28);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v44);
  return 0LL;
}
