/*
 * XREFs of ?VmBusSendGetInternalAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetInternalAdapterInfo(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *a2)
{
  __int64 v4; // rax
  int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int64 v31; // rax
  unsigned int v33[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+180h] [rbp+80h] BYREF
  int v37; // [rsp+188h] [rbp+88h]
  int v38; // [rsp+18Ch] [rbp+8Ch]
  __int64 v39; // [rsp+190h] [rbp+90h]

  v35 = 0;
  v34 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v34, this, 0x18u, 0LL, 0LL, 0LL);
  v4 = v34;
  if ( (_QWORD)v34 )
  {
    *(_BYTE *)(v34 + 12) = 0;
    *(_DWORD *)(v4 + 12) &= 0x1FFu;
    *(_QWORD *)v4 = 0LL;
    *(_DWORD *)(v4 + 8) = 0;
    *(_QWORD *)(v4 + 16) = 36LL;
    v33[0] = 712;
    v5 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
           (struct _KTHREAD **)this,
           (struct DXGVMBUSMESSAGE *)&v34,
           (char *)&v36,
           v33);
    if ( v5 >= 0 )
    {
      v5 = -1073741823;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) > 0x10u )
      {
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x22u )
        {
          if ( v33[0] >= 0x2C8 )
          {
            v19 = 5LL;
            v20 = &v36;
            do
            {
              v21 = *((_OWORD *)v20 + 1);
              *(_OWORD *)a2 = *(_OWORD *)v20;
              v22 = *((_OWORD *)v20 + 2);
              *((_OWORD *)a2 + 1) = v21;
              v23 = *((_OWORD *)v20 + 3);
              *((_OWORD *)a2 + 2) = v22;
              v24 = *((_OWORD *)v20 + 4);
              *((_OWORD *)a2 + 3) = v23;
              v25 = *((_OWORD *)v20 + 5);
              *((_OWORD *)a2 + 4) = v24;
              v26 = *((_OWORD *)v20 + 6);
              *((_OWORD *)a2 + 5) = v25;
              v27 = *((_OWORD *)v20 + 7);
              v20 += 16;
              *((_OWORD *)a2 + 6) = v26;
              *((_OWORD *)a2 + 7) = v27;
              a2 = (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *)((char *)a2 + 128);
              --v19;
            }
            while ( v19 );
            v28 = *((_OWORD *)v20 + 1);
            *(_OWORD *)a2 = *(_OWORD *)v20;
            v29 = *((_OWORD *)v20 + 2);
            *((_OWORD *)a2 + 1) = v28;
            v30 = *((_OWORD *)v20 + 3);
            v31 = v20[8];
            *((_OWORD *)a2 + 2) = v29;
            *((_OWORD *)a2 + 3) = v30;
            *((_QWORD *)a2 + 8) = v31;
            if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x21u && (v38 & 0x20) != 0 )
            {
              *((_BYTE *)this + 80) = 1;
            }
            goto LABEL_7;
          }
        }
        else if ( v33[0] >= 0x2C0 )
        {
          v7 = 5LL;
          v8 = &v36;
          do
          {
            v9 = *((_OWORD *)v8 + 1);
            *(_OWORD *)a2 = *(_OWORD *)v8;
            v10 = *((_OWORD *)v8 + 2);
            *((_OWORD *)a2 + 1) = v9;
            v11 = *((_OWORD *)v8 + 3);
            *((_OWORD *)a2 + 2) = v10;
            v12 = *((_OWORD *)v8 + 4);
            *((_OWORD *)a2 + 3) = v11;
            v13 = *((_OWORD *)v8 + 5);
            *((_OWORD *)a2 + 4) = v12;
            v14 = *((_OWORD *)v8 + 6);
            *((_OWORD *)a2 + 5) = v13;
            v15 = *((_OWORD *)v8 + 7);
            v8 += 16;
            *((_OWORD *)a2 + 6) = v14;
            *((_OWORD *)a2 + 7) = v15;
            a2 = (struct DXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN *)((char *)a2 + 128);
            --v7;
          }
          while ( v7 );
          v16 = *((_OWORD *)v8 + 1);
          *(_OWORD *)a2 = *(_OWORD *)v8;
          v17 = *((_OWORD *)v8 + 2);
          *((_OWORD *)a2 + 1) = v16;
          v18 = *((_OWORD *)v8 + 3);
          *((_OWORD *)a2 + 2) = v17;
          *((_OWORD *)a2 + 3) = v18;
          goto LABEL_7;
        }
      }
      else if ( v33[0] >= 0x18 )
      {
        v6 = v37;
        *(_QWORD *)a2 = v36;
        *((_DWORD *)a2 + 2) = v6;
        *((_DWORD *)a2 + 3) = v38;
        *((_QWORD *)a2 + 2) = v39;
LABEL_7:
        v5 = 0;
        goto LABEL_20;
      }
    }
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 10129;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendGetInternalAdapterInfo failed: 0x%I64x",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_20;
  }
  v5 = -1073741801;
LABEL_20:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v34);
  return (unsigned int)v5;
}
