/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0c150cc48e274b7aa1002551270ee584___
 * Callers:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0c150cc48e274b7aa1002551270ee584___(
        __int64 a1,
        __int64 *a2)
{
  unsigned int v4; // r14d
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  _DWORD *v7; // r15
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  _QWORD *v11; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v12; // rax
  __int64 v13; // r8
  HOST_VMMONITOR_MAPPING_ENTRY **v14; // rbx
  HOST_VMMONITOR_MAPPING_ENTRY **v15; // rsi
  volatile __int32 *v16; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v17; // rdx
  HOST_VMMONITOR_MAPPING_ENTRY ***v18; // r8
  HOST_VMMONITOR_MAPPING_ENTRY **v19; // rax
  DXGADAPTER **v20; // rdi
  DXGKVMB_SINGLEPACKETCONTEXT *v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-39h]
  HOST_VMMONITOR_MAPPING_ENTRY *v24[2]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v25[96]; // [rsp+50h] [rbp-9h] BYREF

  v24[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v24;
  v24[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v24;
  v4 = -1073741275;
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v25, (KSPIN_LOCK *)(a1 + 16), 1);
  v5 = *(_DWORD **)a1;
  if ( *(_QWORD *)a1 != a1 )
  {
    do
    {
      v6 = *a2;
      v7 = *(_DWORD **)v5;
      if ( v5[4] == *(_DWORD *)(*a2 + 16) && v5[5] == *(_DWORD *)(v6 + 20) && v5[6] == *(_DWORD *)(v6 + 24) )
      {
        v8 = *((_QWORD *)v5 + 4);
        if ( v8 == *(_QWORD *)(v6 + 32) )
        {
          v9 = *((_QWORD *)v5 + 6);
          if ( v9 == *(_QWORD *)(v6 + 48) )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
            {
              LODWORD(v23) = v5[6];
              McTemplateK0xqpp_EtwWriteTransfer(
                v6,
                &RemoteMonitorRemoveMapping,
                v8,
                *((_QWORD *)v5 + 2),
                v23,
                v9,
                *((_QWORD *)v5 + 4));
            }
            v10 = *(_QWORD *)v5;
            if ( *(_DWORD **)(*(_QWORD *)v5 + 8LL) != v5
              || (v11 = (_QWORD *)*((_QWORD *)v5 + 1), (_DWORD *)*v11 != v5)
              || (*v11 = v10,
                  *(_QWORD *)(v10 + 8) = v11,
                  v12 = v24[0],
                  *((HOST_VMMONITOR_MAPPING_ENTRY ***)v24[0] + 1) != v24) )
            {
LABEL_26:
              __fastfail(3u);
            }
            *(HOST_VMMONITOR_MAPPING_ENTRY **)v5 = v24[0];
            *((_QWORD *)v5 + 1) = v24;
            v4 = 0;
            *((_QWORD *)v12 + 1) = v5;
            v24[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v5;
          }
        }
      }
      v5 = v7;
    }
    while ( v7 != (_DWORD *)a1 );
  }
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v25);
  v14 = (HOST_VMMONITOR_MAPPING_ENTRY **)v24[0];
  while ( v14 != v24 )
  {
    v15 = (HOST_VMMONITOR_MAPPING_ENTRY **)*v14;
    if ( v14[6] )
    {
      DXGADAPTER::DecrementVSyncWaiter(v14[9], *((_DWORD *)v14 + 16), v13);
    }
    else
    {
      v16 = (volatile __int32 *)v14[7];
      if ( v16 )
      {
        _InterlockedExchange(v16, 0);
        _InterlockedExchange64((volatile __int64 *)v14[7] + 1, 0LL);
      }
    }
    v17 = *v14;
    if ( *((HOST_VMMONITOR_MAPPING_ENTRY ***)*v14 + 1) != v14 )
    {
      goto LABEL_26;
    }
    v18 = (HOST_VMMONITOR_MAPPING_ENTRY ***)v14[1];
    if ( *v18 != v14 )
    {
      goto LABEL_26;
    }
    v19 = v14;
    *v18 = (HOST_VMMONITOR_MAPPING_ENTRY **)v17;
    *((_QWORD *)v17 + 1) = v18;
    v20 = v14;
    v14 = v15;
    v21 = v19[11];
    if ( v21 )
    {
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(v21);
    }
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'(v20);
  }
  return v4;
}
