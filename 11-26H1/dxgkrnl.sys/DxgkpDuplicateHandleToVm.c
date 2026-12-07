/*
 * XREFs of ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 * Callers:
 *     NtDxgkDuplicateHandle
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?BeginTransaction@DXGVIRTUALMACHINE@@QEAAXPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 *     ?DxgkpCreateSharedVmObjectsForExistingResource@@YAJPEAVDXGPROCESSVMWP@@PEAXPEAU_DXGSHAREDALLOCOBJECT@@PEAPEAVDXGSHAREDVMOBJECT@@PEAI@Z
 *     ?EndTransaction@DXGVIRTUALMACHINE@@QEAAJPEAUDXGKVMB_GUEST_TRANSACTION@@PEAT_LARGE_INTEGER@@@Z
 *     ?FindVirtualMachineByGuidAndAcquireLock@@YAPEAVDXGVIRTUALMACHINE@@PEAU_GUID@@@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusSendDuplicateHandle@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEBU_DXGSHAREDALLOCOBJECT@@IPEAXKPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 */

__int64 __fastcall DxgkpDuplicateHandleToVm(struct _D3DKMT_DUPLICATEHANDLE *a1)
{
  unsigned int v1; // r14d
  void *v3; // rcx
  NTSTATUS v4; // eax
  struct _DXGSHAREDALLOCOBJECT *v5; // r15
  int v6; // edi
  struct DXGVIRTUALMACHINE *v7; // rbx
  ACCESS_MASK GrantedAccess; // r14d
  struct DXGVIRTUALMACHINE *VirtualMachineByGuidAndAcquireLock; // rax
  int v10; // eax
  __int64 v11; // rdx
  _QWORD **v12; // rax
  int v13; // eax
  DXGSHAREDVMOBJECT *v14; // r12
  unsigned int Object; // [rsp+20h] [rbp-49h]
  DXGSHAREDVMOBJECT *v17; // [rsp+30h] [rbp-39h] BYREF
  union _LARGE_INTEGER v18; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  _QWORD **v20; // [rsp+48h] [rbp-21h]
  signed __int64 v21; // [rsp+50h] [rbp-19h]
  _KEVENT Event; // [rsp+58h] [rbp-11h] BYREF
  int v23; // [rsp+70h] [rbp+7h]
  __int64 *v24; // [rsp+78h] [rbp+Fh]
  int v25; // [rsp+80h] [rbp+17h]
  unsigned int v26; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+6Fh] BYREF
  PVOID v28; // [rsp+E0h] [rbp+77h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = 0;
  v27 = 0LL;
  v3 = *(void **)a1;
  v17 = 0LL;
  v26 = 0;
  HandleInformation = 0LL;
  v28 = 0LL;
  v4 = ObReferenceObjectByHandle(v3, 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &v28, &HandleInformation);
  v5 = (struct _DXGSHAREDALLOCOBJECT *)v28;
  v6 = v4;
  if ( v4 < 0 )
  {
    v7 = 0LL;
    WdLogSingleEntry1(3LL, *(_QWORD *)a1);
    WdLogGlobalForLineNumber = 3211;
    goto LABEL_18;
  }
  GrantedAccess = HandleInformation.GrantedAccess;
  if ( (*((_DWORD *)a1 + 11) & 1) == 0 )
  {
    GrantedAccess = *((_DWORD *)a1 + 10);
  }
  VirtualMachineByGuidAndAcquireLock = FindVirtualMachineByGuidAndAcquireLock((struct _GUID *)((char *)a1 + 8));
  v7 = VirtualMachineByGuidAndAcquireLock;
  if ( !VirtualMachineByGuidAndAcquireLock )
  {
    WdLogSingleEntry4(
      3LL,
      *((unsigned int *)a1 + 2),
      *((unsigned __int16 *)a1 + 6),
      *((unsigned __int16 *)a1 + 7),
      *((_QWORD *)a1 + 2));
    WdLogGlobalForLineNumber = 3236;
    v6 = -1073741275;
    v27 = 0LL;
    goto LABEL_22;
  }
  if ( *((_DWORD *)VirtualMachineByGuidAndAcquireLock + 98) < 0x14u )
  {
    v6 = -1073741823;
    WdLogSingleEntry1(3LL, -1073741823LL);
    WdLogGlobalForLineNumber = 3248;
    v27 = 0LL;
LABEL_21:
    _InterlockedDecrement((volatile signed __int32 *)v7 + 20);
    ExReleasePushLockSharedEx((PULONG_PTR)v7 + 8, 0);
    KeLeaveCriticalRegion();
    goto LABEL_22;
  }
  v6 = DxgkpCreateSharedVmObjectsForExistingResource(
         *((struct DXGPROCESSVMWP **)VirtualMachineByGuidAndAcquireLock + 7),
         *(_QWORD *)a1,
         v5,
         &v17,
         &v26);
  if ( v6 < 0 )
  {
    v1 = v26;
  }
  else
  {
    v23 = 258;
    v21 = _InterlockedIncrement64(&qword_14016AE00);
    v25 = 8;
    v24 = &v27;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    DXGVIRTUALMACHINE::BeginTransaction(v7, (struct DXGKVMB_GUEST_TRANSACTION *)&v19);
    Object = GrantedAccess;
    v1 = v26;
    v10 = DXG_HOST_GLOBAL_VMBUS::VmBusSendDuplicateHandle(
            (struct DXGVIRTUALMACHINE *)((char *)v7 + 160),
            v5,
            v26,
            *((void **)a1 + 3),
            Object,
            (struct DXGKVMB_GUEST_TRANSACTION *)&v19);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v18.QuadPart = -50000000LL;
      v13 = DXGVIRTUALMACHINE::EndTransaction(v7, (struct DXGKVMB_GUEST_TRANSACTION *)&v19, &v18);
      v6 = v13;
      if ( v13 >= 0 )
      {
        goto LABEL_21;
      }
      WdLogSingleEntry1(3LL, v13);
      WdLogGlobalForLineNumber = 3289;
    }
    else
    {
      WdLogSingleEntry1(3LL, v10);
      WdLogGlobalForLineNumber = 3279;
      DXGPUSHLOCK::AcquireExclusive((struct DXGVIRTUALMACHINE *)((char *)v7 + 344));
      v11 = v19;
      if ( *(__int64 **)(v19 + 8) != &v19 || (v12 = v20, *v20 != &v19) )
      {
        __fastfail(3u);
      }
      *v20 = (_QWORD *)v19;
      *(_QWORD *)(v11 + 8) = v12;
      *((_QWORD *)v7 + 44) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v7 + 43, 0);
      KeLeaveCriticalRegion();
    }
  }
LABEL_18:
  v14 = v17;
  v27 = 0LL;
  if ( v17 )
  {
    DXGPROCESS::FreeHandleSafe(*((DXGPROCESS **)v7 + 7), v1);
    DXGSHAREDVMOBJECT::ReleaseReference(v14);
  }
  if ( v7 )
  {
    goto LABEL_21;
  }
LABEL_22:
  *((_QWORD *)a1 + 4) = v27;
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  return (unsigned int)v6;
}
