/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_fa329dc3555829cf0f5b9660d2dc29b7___
 * Callers:
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJPEAX_N@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_fa329dc3555829cf0f5b9660d2dc29b7___(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v4; // r14d
  __int64 v5; // r8
  HOST_VMMONITOR_MAPPING_ENTRY *v6; // rdi
  __int64 v7; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v8; // r15
  HOST_VMMONITOR_MAPPING_ENTRY *v9; // rax
  HOST_VMMONITOR_MAPPING_ENTRY **v10; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v11; // rax
  __int64 v12; // r8
  HOST_VMMONITOR_MAPPING_ENTRY **v13; // rbx
  HOST_VMMONITOR_MAPPING_ENTRY **v14; // rsi
  volatile __int32 *v15; // rcx
  HOST_VMMONITOR_MAPPING_ENTRY *v16; // rdx
  HOST_VMMONITOR_MAPPING_ENTRY ***v17; // r8
  HOST_VMMONITOR_MAPPING_ENTRY **v18; // rax
  DXGADAPTER **v19; // rdi
  DXGKVMB_SINGLEPACKETCONTEXT *v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-39h]
  HOST_VMMONITOR_MAPPING_ENTRY *v23[2]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v24[96]; // [rsp+50h] [rbp-9h] BYREF

  v23[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v23;
  v23[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v23;
  v4 = -1073741275;
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v24, (KSPIN_LOCK *)(a1 + 16), 1);
  v6 = *(HOST_VMMONITOR_MAPPING_ENTRY **)a1;
  if ( *(_QWORD *)a1 != a1 )
  {
    do
    {
      v7 = *((_QWORD *)v6 + 4);
      v8 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v6;
      if ( v7 == *a2 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
        {
          LODWORD(v22) = *((_DWORD *)v6 + 6);
          McTemplateK0xqpp_EtwWriteTransfer(
            v7,
            &RemoteMonitorRemoveMapping,
            v5,
            *((_QWORD *)v6 + 2),
            v22,
            *((_QWORD *)v6 + 6),
            *((_QWORD *)v6 + 4));
        }
        v9 = *(HOST_VMMONITOR_MAPPING_ENTRY **)v6;
        if ( *(HOST_VMMONITOR_MAPPING_ENTRY **)(*(_QWORD *)v6 + 8LL) != v6
          || (v10 = (HOST_VMMONITOR_MAPPING_ENTRY **)*((_QWORD *)v6 + 1), *v10 != v6)
          || (*v10 = v9, *((_QWORD *)v9 + 1) = v10, v11 = v23[0], *((HOST_VMMONITOR_MAPPING_ENTRY ***)v23[0] + 1) != v23) )
        {
LABEL_22:
          __fastfail(3u);
        }
        *(HOST_VMMONITOR_MAPPING_ENTRY **)v6 = v23[0];
        *((_QWORD *)v6 + 1) = v23;
        v4 = 0;
        *((_QWORD *)v11 + 1) = v6;
        v23[0] = v6;
      }
      v6 = v8;
    }
    while ( v8 != (HOST_VMMONITOR_MAPPING_ENTRY *)a1 );
  }
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v24);
  v13 = (HOST_VMMONITOR_MAPPING_ENTRY **)v23[0];
  while ( v13 != v23 )
  {
    v14 = (HOST_VMMONITOR_MAPPING_ENTRY **)*v13;
    if ( v13[6] )
    {
      DXGADAPTER::DecrementVSyncWaiter(v13[9], *((_DWORD *)v13 + 16), v12);
    }
    else
    {
      v15 = (volatile __int32 *)v13[7];
      if ( v15 )
      {
        _InterlockedExchange(v15, 0);
        _InterlockedExchange64((volatile __int64 *)v13[7] + 1, 0LL);
      }
    }
    v16 = *v13;
    if ( *((HOST_VMMONITOR_MAPPING_ENTRY ***)*v13 + 1) != v13 )
    {
      goto LABEL_22;
    }
    v17 = (HOST_VMMONITOR_MAPPING_ENTRY ***)v13[1];
    if ( *v17 != v13 )
    {
      goto LABEL_22;
    }
    v18 = v13;
    *v17 = (HOST_VMMONITOR_MAPPING_ENTRY **)v16;
    *((_QWORD *)v16 + 1) = v17;
    v19 = v13;
    v13 = v14;
    v20 = v18[11];
    if ( v20 )
    {
      DXGKVMB_SINGLEPACKETCONTEXT::ReleaseReference(v20);
    }
    HOST_VMMONITOR_MAPPING_ENTRY::`scalar deleting destructor'(v19);
  }
  return v4;
}
