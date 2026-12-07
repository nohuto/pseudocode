/*
 * XREFs of ?VmBusDuplicateHandle@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?ReferenceAdapterByHostLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendCompleteTransaction@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusDuplicateHandle(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rsi
  PVOID v2; // r14
  _KPROCESS *v3; // r15
  DXGGLOBAL *Global; // rax
  struct ADAPTER_RENDER **v5; // r13
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  NTSTATUS v16; // eax
  __int64 v17; // rax
  NTSTATUS v18; // eax
  __int64 v19; // rax
  struct DXG_VMBUS_CHANNEL_BASE *v20; // rbx
  __int64 v21; // rcx
  HANDLE v22; // rdx
  __int64 v23; // rax
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE ProcessHandle; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v27; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-98h] BYREF
  CLIENT_ID ClientId; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-80h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-50h] BYREF
  int v32; // [rsp+C0h] [rbp-40h]
  _KAPC_STATE ApcState; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v34[144]; // [rsp+200h] [rbp+100h] BYREF

  v1 = *((_QWORD *)a1 + 17);
  Handle = 0LL;
  v2 = 0LL;
  v27 = 0LL;
  v3 = 0LL;
  Object = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v5 = (struct ADAPTER_RENDER **)DXGGLOBAL::ReferenceAdapterByHostLuid(
                                   Global,
                                   *(struct _LUID *)(v1 + 24),
                                   (unsigned __int64 *)&Object);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, (struct DXGADAPTER *const)v5, 0LL);
  if ( !v5 )
  {
    v9 = WdLogNewEntry5_WdTrace(v7, v6, v8);
    *(_QWORD *)(v9 + 24) = *(int *)(v1 + 28);
    *(_QWORD *)(v9 + 32) = *(unsigned int *)(v1 + 24);
    WdLogGlobalForLineNumber = 14970;
LABEL_3:
    LODWORD(v10) = -1073741811;
    goto LABEL_14;
  }
  v11 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v34, 0LL);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v5);
  if ( v11 < 0 )
  {
    v15 = WdLogNewEntry5_WdTrace(v13, v12, v14);
    *(_QWORD *)(v15 + 24) = *(int *)(v1 + 28);
    *(_QWORD *)(v15 + 32) = *(unsigned int *)(v1 + 24);
    WdLogGlobalForLineNumber = 14984;
    goto LABEL_3;
  }
  ClientId.UniqueProcess = *(HANDLE *)(v1 + 40);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ClientId.UniqueThread = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ProcessHandle = 0LL;
  v16 = ZwOpenProcess(&ProcessHandle, 0x2000000u, &ObjectAttributes, &ClientId);
  v10 = v16;
  if ( v16 >= 0 )
  {
    Object = 0LL;
    v18 = ObReferenceObjectByHandle(ProcessHandle, 0, (POBJECT_TYPE)PsProcessType, 0, &Object, 0LL);
    v3 = (_KPROCESS *)Object;
    v10 = v18;
    ZwClose(ProcessHandle);
    if ( (int)v10 >= 0 )
    {
      LODWORD(v10) = DxgkpCreateSharedObjectFromHostDesc(
                       v5[405],
                       (const unsigned __int8 *)v1,
                       (struct _LIST_ENTRY **)&v27);
      if ( (int)v10 >= 0 )
      {
        memset(&ApcState, 0, sizeof(ApcState));
        KeStackAttachProcess(v3, &ApcState);
        LODWORD(v10) = ObInsertObject(v27, 0LL, *(_DWORD *)(v1 + 48), 0, 0LL, &Handle);
        KeUnstackDetachProcess(&ApcState);
        if ( (int)v10 < 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 15057;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to create nt handle in guest process",
            15057LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 15025;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to create shared resource for guest",
          15025LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v2 = v27;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 40), v10);
      v19 = *(_QWORD *)(v1 + 40);
      WdLogGlobalForLineNumber = 15017;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference process by handle for process id 0x%I64x, Status=0x%.8x",
        v19,
        v10,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 40), v16);
    v17 = *(_QWORD *)(v1 + 40);
    WdLogGlobalForLineNumber = 15008;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open process handle for process id 0x%I64x, Status=0x%.8x",
      v17,
      v10,
      0LL,
      0LL,
      0LL);
  }
LABEL_14:
  while ( 1 )
  {
    v20 = (struct DXG_VMBUS_CHANNEL_BASE *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 212);
    v31 = 0LL;
    v32 = 0;
    DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v31, v20, 0x38u, 0LL, 0LL, 0LL);
    v21 = v31;
    if ( (_QWORD)v31 )
    {
      break;
    }
    LODWORD(v10) = -1073741801;
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v31);
  }
  v22 = Handle;
  v23 = *(_QWORD *)(v1 + 32);
  *(_BYTE *)(v31 + 12) = 1;
  *(_DWORD *)(v21 + 12) &= 0x1FFu;
  *(_QWORD *)(v21 + 48) = v22;
  *(_QWORD *)(v21 + 32) = v23;
  *(_QWORD *)v21 = 0LL;
  *(_DWORD *)(v21 + 8) = 0;
  *(_QWORD *)(v21 + 16) = 1011LL;
  *(_DWORD *)(v21 + 24) = v10;
  *(_DWORD *)(v21 + 40) = 8;
  if ( (int)DXG_GUEST_GLOBAL_VMBUS::VmBusSendCompleteTransaction(
              (struct _KTHREAD **)v20,
              (struct DXGVMBUSMESSAGE *)&v31) < 0
    || (int)v10 < 0 )
  {
    if ( Handle )
    {
      ObCloseHandle(Handle, 1);
    }
    else if ( v2 )
    {
      ObfDereferenceObject(v2);
    }
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v31);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
  return 0;
}
