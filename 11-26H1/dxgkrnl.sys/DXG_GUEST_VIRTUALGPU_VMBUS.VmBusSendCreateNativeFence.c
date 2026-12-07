/*
 * XREFs of ?VmBusSendCreateNativeFence@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEBU_D3DKMT_CREATENATIVEFENCE@@PEAUDXGKVMB_COMMAND_CREATENATIVEFENCE_RETURN@@@Z
 * Callers:
 *     NtDxgkCreateNativeFenceInternal
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateNativeFence(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        const struct _D3DKMT_CREATENATIVEFENCE *a4,
        struct DXGKVMB_COMMAND_CREATENATIVEFENCE_RETURN *a5)
{
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int128 v11; // xmm0
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 v20; // [rsp+20h] [rbp-E0h]
  unsigned int v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+70h] [rbp-90h]
  _OWORD v24[7]; // [rsp+180h] [rbp+80h] BYREF

  v23 = 0;
  v22 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v22, this, 0xF8u, 0LL, 0LL, 0LL);
  v9 = v22;
  if ( (_QWORD)v22 )
  {
    *(_BYTE *)(v22 + 12) = 0;
    *(_DWORD *)(v9 + 12) &= 0x1FFu;
    *(_QWORD *)v9 = 0LL;
    *(_DWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = 69LL;
    v11 = *(_OWORD *)a4;
    v21[0] = 112;
    *(_OWORD *)(v9 + 24) = v11;
    *(_OWORD *)(v9 + 40) = *((_OWORD *)a4 + 1);
    *(_OWORD *)(v9 + 56) = *((_OWORD *)a4 + 2);
    *(_OWORD *)(v9 + 72) = *((_OWORD *)a4 + 3);
    *(_OWORD *)(v9 + 88) = *((_OWORD *)a4 + 4);
    *(_OWORD *)(v9 + 104) = *((_OWORD *)a4 + 5);
    *(_OWORD *)(v9 + 120) = *((_OWORD *)a4 + 6);
    *(_OWORD *)(v9 + 136) = *((_OWORD *)a4 + 7);
    *(_OWORD *)(v9 + 152) = *((_OWORD *)a4 + 8);
    *(_OWORD *)(v9 + 168) = *((_OWORD *)a4 + 9);
    *(_OWORD *)(v9 + 184) = *((_OWORD *)a4 + 10);
    *(_OWORD *)(v9 + 200) = *((_OWORD *)a4 + 11);
    *(_OWORD *)(v9 + 216) = *((_OWORD *)a4 + 12);
    *(_QWORD *)(v9 + 232) = *((_QWORD *)a4 + 26);
    *(_DWORD *)(v9 + 24) = a3;
    v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)&v22,
            (char *)v24,
            v21);
    *(_DWORD *)a5 = v12;
    if ( v12 >= 0 )
    {
      if ( v21[0] < 0x70 )
      {
        *(_DWORD *)a5 = -1073741823;
      }
      else
      {
        v13 = v24[1];
        *(_OWORD *)a5 = v24[0];
        v14 = v24[2];
        *((_OWORD *)a5 + 1) = v13;
        v15 = v24[3];
        *((_OWORD *)a5 + 2) = v14;
        v16 = v24[4];
        *((_OWORD *)a5 + 3) = v15;
        v17 = v24[5];
        *((_OWORD *)a5 + 4) = v16;
        v18 = v24[6];
        *((_OWORD *)a5 + 5) = v17;
        *((_OWORD *)a5 + 6) = v18;
      }
    }
    if ( *(int *)a5 < 0 )
    {
      WdLogSingleEntry1(2LL, *(int *)a5);
      v20 = *(int *)a5;
      WdLogGlobalForLineNumber = 9243;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateNativeFence failed: 0x%I64x",
        v20,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v10 = *(_DWORD *)a5;
  }
  else
  {
    v10 = -1073741801;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v22);
  return v10;
}
