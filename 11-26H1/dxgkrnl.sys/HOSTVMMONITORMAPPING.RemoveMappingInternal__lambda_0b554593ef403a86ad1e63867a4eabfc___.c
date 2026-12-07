/*
 * XREFs of HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0b554593ef403a86ad1e63867a4eabfc___
 * Callers:
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJPEAXU_LUID@@I0_N@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ??_GHOST_VMMONITOR_MAPPING_ENTRY@@QEAAPEAXI@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?ReleaseReference@DXGKVMB_SINGLEPACKETCONTEXT@@QEAAXXZ
 *     McTemplateK0xqpp_EtwWriteTransfer
 */

__int64 __fastcall HOSTVMMONITORMAPPING::RemoveMappingInternal__lambda_0b554593ef403a86ad1e63867a4eabfc___(
        _QWORD *a1,
        __int64 a2)
{
  unsigned int v4; // r14d
  _QWORD *v5; // rbx
  _DWORD *v6; // r15
  _QWORD *v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r8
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
  __int64 v23; // [rsp+20h] [rbp-60h]
  HOST_VMMONITOR_MAPPING_ENTRY *v24[2]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v25[48]; // [rsp+50h] [rbp-30h] BYREF

  v24[1] = (HOST_VMMONITOR_MAPPING_ENTRY *)v24;
  v24[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v24;
  v4 = -1073741275;
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v25, a1 + 2, 1);
  v5 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 != a1 )
  {
    v6 = *(_DWORD **)(a2 + 8);
    do
    {
      v7 = (_QWORD *)*v5;
      if ( *((_DWORD *)v5 + 4) == *v6 && *((_DWORD *)v5 + 5) == v6[1] )
      {
        v8 = *((unsigned int *)v5 + 6);
        if ( (_DWORD)v8 == **(_DWORD **)(a2 + 16) && v5[4] == **(_QWORD **)a2 )
        {
          v9 = v5[6];
          if ( v9 == **(_QWORD **)(a2 + 24) )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
            {
              LODWORD(v23) = *((_DWORD *)v5 + 6);
              McTemplateK0xqpp_EtwWriteTransfer(v8, &RemoteMonitorRemoveMapping, v9, v5[2], v23, v9, v5[4]);
            }
            v10 = *v5;
            if ( *(_QWORD **)(*v5 + 8LL) != v5
              || (v11 = (_QWORD *)v5[1], (_QWORD *)*v11 != v5)
              || (*v11 = v10,
                  *(_QWORD *)(v10 + 8) = v11,
                  v12 = v24[0],
                  *((HOST_VMMONITOR_MAPPING_ENTRY ***)v24[0] + 1) != v24) )
            {
LABEL_27:
              __fastfail(3u);
            }
            *v5 = v24[0];
            v5[1] = v24;
            v4 = 0;
            *((_QWORD *)v12 + 1) = v5;
            v24[0] = (HOST_VMMONITOR_MAPPING_ENTRY *)v5;
          }
        }
      }
      v5 = v7;
    }
    while ( v7 != a1 );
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
      goto LABEL_27;
    }
    v18 = (HOST_VMMONITOR_MAPPING_ENTRY ***)v14[1];
    if ( *v18 != v14 )
    {
      goto LABEL_27;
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
