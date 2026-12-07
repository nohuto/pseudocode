/*
 * XREFs of ?VmBusSendOpenSyncObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@IU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@@Z
 * Callers:
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?MapGuestFenceCpuVaToHost@@YAJ_KPEAPEAXPEA_KPEAI@Z
 *     ?SetHostHandle@DXGSYNCOBJECT@@QEAAJII@Z
 *     ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendOpenSyncObject(
        DXG_GUEST_GLOBAL_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        int a4,
        struct DXGSYNCOBJECT *a5,
        struct DXGDEVICESYNCOBJECT *a6,
        UINT a7,
        struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS a8)
{
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS *v12; // rcx
  UINT v14; // r8d
  UINT v15; // edx
  __int64 v16; // rdi
  unsigned __int64 v17; // rcx
  int v18; // eax
  unsigned int v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v21; // [rsp+70h] [rbp-90h]
  char v22; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v23; // [rsp+180h] [rbp+80h] BYREF
  int v24; // [rsp+184h] [rbp+84h]
  __int64 v25; // [rsp+188h] [rbp+88h]
  unsigned __int64 v26; // [rsp+190h] [rbp+90h]

  v21 = 0;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x28u, 0LL, 0LL, 0LL);
  v12 = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS *)P[0];
  if ( P[0] )
  {
    v14 = *((_DWORD *)a5 + 21);
    if ( a3 )
    {
      v15 = *((_DWORD *)a3 + 118);
    }
    else
    {
      v15 = 0;
    }
    *((_DWORD *)P[0] + 2) = *((_DWORD *)a2 + 122);
    v12[8].Value = a7;
    v12[9].0 = a8.0;
    *(_BYTE *)&v12[3].0 = 1;
    v12[3].Value &= 0x1FFu;
    *(_QWORD *)&v12->0 = 0LL;
    *(_QWORD *)&v12[4].0 = 1002LL;
    v12[6].Value = v15;
    v12[7].Value = v14;
    v19[0] = 24;
    LODWORD(v16) = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
                     (struct _KTHREAD **)this,
                     (unsigned __int8 *)P[1],
                     (struct DXGKVMB_COMMAND_BASE *)P[0],
                     v21,
                     (char *)&v23,
                     v19);
    if ( (int)v16 >= 0 )
    {
      if ( v19[0] < 0x18 )
      {
        LODWORD(v16) = -1073741823;
      }
      else
      {
        LODWORD(v16) = v24;
        if ( v24 >= 0 )
        {
          if ( a6 )
          {
            v17 = v26;
            *((_DWORD *)a6 + 11) = v23;
            *((_QWORD *)a6 + 6) = v25;
            v18 = MapGuestFenceCpuVaToHost(v17, (void **)a6 + 7, (unsigned __int64 *)a6 + 10, (unsigned int *)a6 + 22);
            v16 = v18;
            if ( v18 < 0 )
            {
              WdLogSingleEntry1(2LL, v18);
              WdLogGlobalForLineNumber = 14184;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"MapCpuVaForParavirtualization failed: 0x%I64x",
                v16,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else
          {
            DXGSYNCOBJECT::SetHostHandle(a5, a4, v23);
          }
          goto LABEL_18;
        }
      }
    }
    WdLogSingleEntry1(2LL, (int)v16);
    WdLogGlobalForLineNumber = 14194;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmbusSendOpenSyncObject failed: 0x%I64x",
      (int)v16,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_18:
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v16;
  }
  if ( P[1] )
  {
    if ( P[1] != &v22 )
    {
      ExFreePoolWithTag(P[1], 'MvxD');
    }
  }
  return 3221225495LL;
}
