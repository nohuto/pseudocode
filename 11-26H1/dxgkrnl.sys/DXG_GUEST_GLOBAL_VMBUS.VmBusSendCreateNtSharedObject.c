/*
 * XREFs of ?VmBusSendCreateNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@PEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateNtSharedObject(
        DXG_GUEST_GLOBAL_VMBUS *this,
        struct DXGPROCESS *a2,
        int a3,
        struct DXGSYNCOBJECT *a4,
        struct DXGDEVICESYNCOBJECT *a5,
        struct DXGRESOURCE *a6)
{
  __int64 v10; // rbx
  int HostProcess; // eax
  int HostHandle; // eax
  int v13; // eax
  unsigned int v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v16[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v17; // [rsp+70h] [rbp-90h]
  char v18[8]; // [rsp+180h] [rbp+80h] BYREF

  if ( !a4 && !a5 && !a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 14081;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSyncObject || pDeviceSyncObject || pResource",
      14081LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v17 = 0;
  *(_OWORD *)v16 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v16, this, 0x20u, 0LL, 0LL, 0LL);
  v10 = (__int64)v16[0];
  if ( v16[0] )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    *(_BYTE *)(v10 + 12) = 1;
    *(_DWORD *)(v10 + 12) &= 0x1FFu;
    *(_QWORD *)v10 = 0LL;
    *(_DWORD *)(v10 + 8) = HostProcess;
    *(_QWORD *)(v10 + 16) = 1004LL;
    if ( a6 )
    {
      HostHandle = *((_DWORD *)a6 + 5);
    }
    else if ( a5 )
    {
      HostHandle = *((_DWORD *)a5 + 11);
    }
    else
    {
      HostHandle = DXGSYNCOBJECT::GetHostHandle(a4, a3);
    }
    *(_DWORD *)(v10 + 24) = HostHandle;
    v15[0] = 8;
    v13 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)v16[1],
            v16[0],
            v17,
            v18,
            v15);
    if ( v13 < 0 || (v13 = -1073741823, v15[0] < 4) )
    {
      v10 = v13;
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 14101;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateNtSharedObject failed: 0x%I64x",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v10) = 0;
    }
    else
    {
      LODWORD(v10) = *(_DWORD *)v18;
    }
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v16);
  return (unsigned int)v10;
}
