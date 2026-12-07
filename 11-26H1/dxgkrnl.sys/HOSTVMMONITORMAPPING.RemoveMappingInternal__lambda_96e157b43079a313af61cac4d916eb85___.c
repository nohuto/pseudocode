/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_96e157b43079a313af61cac4d916eb85___
 * Callers:
 *     ?SetVidPnPrimaryTarget@ADAPTER_DISPLAY@@QEAAXII@Z
 * Callees:
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_96e157b43079a313af61cac4d916eb85___(
        __int64 a1,
        _DWORD **a2)
{
  unsigned int v4; // r14d
  __int64 v5; // r8
  _DWORD *v6; // rbx
  HOST_VMMONITOR_MAPPING_ENTRY **v7; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v11; // rax
  HOST_VMMONITOR_MAPPING_ENTRY *v12; // rdx
  HOST_VMMONITOR_MAPPING_ENTRY ***v13; // r8
  HOST_VMMONITOR_MAPPING_ENTRY **v14; // rax
  DXGADAPTER **v15; // rdi
  DXGKVMB_SINGLEPACKETCONTEXT *v16; // rcx
  _DWORD *v17; // rsi
  _DWORD *v18; // r12
  __int64 v19; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY **v20; // rsi
  volatile __int32 *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-60h]
  HOST_VMMONITOR_MAPPING_ENTRY *v23[3]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  char v26; // [rsp+78h] [rbp-8h]

  v26 = 0;
  v23[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v23;
  v23[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v23;
  v24 = a1 + 16;
  v4 = -1073741275;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), &LockHandle);
  *(_QWORD *)(a1 + 24) = KeGetCurrentThread();
  v6 = *(_DWORD **)a1;
  v26 = 1;
  if ( v6 == (_DWORD *)a1 )
  {
    goto LABEL_2;
  }
  v17 = *a2;
  do
  {
    v18 = *(_DWORD **)v6;
    if ( v6[4] == *v17 && v6[5] == v17[1] && v6[6] == *a2[1] )
    {
      v19 = *((_QWORD *)v6 + 6);
      if ( v19 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
        {
          LODWORD(v22) = v6[6];
          McTemplateK0xqpp_EtwWriteTransfer(
            v19,
            &RemoteMonitorRemoveMapping,
            v5,
            *((_QWORD *)v6 + 2),
            v22,
            v19,
            *((_QWORD *)v6 + 4));
        }
        v9 = *(_QWORD *)v6;
        if ( *(_DWORD **)(*(_QWORD *)v6 + 8LL) != v6
          || (v10 = (_QWORD *)*((_QWORD *)v6 + 1), (_DWORD *)*v10 != v6)
          || (*v10 = v9, *(_QWORD *)(v9 + 8) = v10, v11 = v23[0], *((HOST_VMMONITOR_MAPPING_ENTRY ***)v23[0] + 1) != v23) )
        {
LABEL_6:
          __fastfail(3u);
        }
        *(HOST_VMMONITOR_MAPPING_ENTRY **)v6 = v23[0];
        *((_QWORD *)v6 + 1) = v23;
        v4 = 0;
        *((_QWORD *)v11 + 1) = v6;
        v23[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v6;
      }
    }
    v6 = v18;
  }
  while ( v18 != (_DWORD *)a1 );
  if ( v26 )
  {
LABEL_2:
    v26 = 0;
    *(_QWORD *)(v24 + 8) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v7 = (HOST_VMMONITOR_MAPPING_ENTRY **)v23[0];
  while ( v7 != v23 )
  {
    v20 = (HOST_VMMONITOR_MAPPING_ENTRY **)*v7;
    if ( v7[6] )
    {
      DXGADAPTER::DecrementVSyncWaiter(v7[9], *((_DWORD *)v7 + 16), v5);
    }
    else
    {
      v21 = (volatile __int32 *)v7[7];
      if ( v21 )
      {
        _InterlockedExchange(v21, 0);
        _InterlockedExchange64((volatile __int64 *)v7[7] + 1, 0LL);
      }
    }
    v12 = *v7;
    if ( *((HOST_VMMONITOR_MAPPING_ENTRY ***)*v7 + 1) != v7 )
    {
      goto LABEL_6;
    }
    v13 = (HOST_VMMONITOR_MAPPING_ENTRY ***)v7[1];
    if ( *v13 != v7 )
    {
      goto LABEL_6;
    }
    v14 = v7;
    *v13 = (HOST_VMMONITOR_MAPPING_ENTRY **)v12;
    *((_QWORD *)v12 + 1) = v13;
    v15 = v7;
    v7 = v20;
    v16 = v14[11];
    if ( v16 )
    {
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(v16);
    }
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'(v15);
  }
  return v4;
}
