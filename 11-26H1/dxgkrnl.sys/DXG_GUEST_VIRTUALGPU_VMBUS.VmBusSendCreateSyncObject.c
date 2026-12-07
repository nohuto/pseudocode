/*
 * XREFs of ?VmBusSendCreateSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEBU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAUDXGKVMB_COMMAND_CREATESYNCOBJECT_RETURN@@@Z
 * Callers:
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateSyncObject(
        struct DXG_VMBUS_CHANNEL_BASE *a1,
        int a2,
        int a3,
        __int128 *a4,
        int a5,
        _OWORD *a6)
{
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v15; // xmm1
  unsigned int v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+70h] [rbp-90h]
  _OWORD v19[2]; // [rsp+180h] [rbp+80h] BYREF

  v18 = 0;
  v17 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v17, a1, 0x80u, 0LL, 0LL, 0LL);
  v10 = v17;
  if ( (_QWORD)v17 )
  {
    *(_BYTE *)(v17 + 12) = 0;
    *(_DWORD *)(v10 + 12) &= 0x1FFu;
    *(_QWORD *)v10 = 0LL;
    *(_DWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = 8LL;
    v12 = *a4;
    v16[0] = 32;
    *(_OWORD *)(v10 + 24) = v12;
    *(_OWORD *)(v10 + 40) = a4[1];
    *(_OWORD *)(v10 + 56) = a4[2];
    *(_OWORD *)(v10 + 72) = a4[3];
    *(_OWORD *)(v10 + 88) = a4[4];
    v13 = a4[5];
    *(_DWORD *)(v10 + 120) = a5;
    *(_OWORD *)(v10 + 104) = v13;
    *(_DWORD *)(v10 + 24) = a3;
    if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
                (struct _KTHREAD **)a1,
                (struct DXGVMBUSMESSAGE *)&v17,
                (char *)v19,
                v16) < 0
      || v16[0] < 0x20 )
    {
      goto LABEL_7;
    }
    if ( a3 )
    {
      if ( !LODWORD(v19[0]) )
      {
LABEL_7:
        v11 = -1073741823;
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 9210;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"VmBusSendCreateSyncObject failed: 0x%I64x",
          -1073741823LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_8;
      }
    }
    else if ( !DWORD1(v19[0]) )
    {
      goto LABEL_7;
    }
    v15 = v19[1];
    *a6 = v19[0];
    a6[1] = v15;
    v11 = 0;
    goto LABEL_8;
  }
  v11 = -1073741801;
LABEL_8:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v17);
  return v11;
}
