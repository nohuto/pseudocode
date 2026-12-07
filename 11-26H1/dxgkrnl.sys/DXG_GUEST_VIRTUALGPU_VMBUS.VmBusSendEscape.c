/*
 * XREFs of ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 * Callers:
 *     ?DrtTestSignalEventCb@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?DxgEscapeEvictWorker@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@PEAVDXGPROCESS@@@Z
 *     ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?KnownEscapeBuildTestCommandBuffer@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXI@Z
 *     DxgkEscape
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        enum _D3DKMT_ESCAPETYPE a6,
        struct _D3DDDI_ESCAPEFLAGS a7,
        unsigned int Size,
        unsigned __int8 *Src)
{
  unsigned int v14; // r8d
  __int64 v15; // rcx
  int v16; // edi
  char *v17; // rbp
  unsigned int v18[4]; // [rsp+50h] [rbp-168h] BYREF
  __int128 v19; // [rsp+60h] [rbp-158h] BYREF
  int v20; // [rsp+70h] [rbp-148h]

  if ( Size > 0x20000 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 12473;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PrivateDriverDataSize is invalid",
      12473LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v18[0] = (Size + 7) & 0xFFFFFFF8;
  v20 = 0;
  v14 = 56;
  v19 = 0LL;
  if ( v18[0] )
  {
    v14 = v18[0] + 55;
  }
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v19, this, v14, 0LL, 0LL, 0LL);
  v15 = v19;
  if ( (_QWORD)v19 )
  {
    *(struct _D3DDDI_ESCAPEFLAGS *)(v19 + 36) = a7;
    *(_DWORD *)(v15 + 44) = a5;
    *(_DWORD *)(v15 + 28) = a4;
    v17 = (char *)(v15 + 48);
    *(_BYTE *)(v15 + 12) = 0;
    *(_DWORD *)(v15 + 12) &= 0x1FFu;
    *(_DWORD *)(v15 + 32) = a6;
    *(_QWORD *)v15 = 0LL;
    *(_QWORD *)(v15 + 16) = 13LL;
    *(_DWORD *)(v15 + 8) = a2;
    *(_DWORD *)(v15 + 24) = a3;
    *(_DWORD *)(v15 + 40) = Size;
    memmove((void *)(v15 + 48), Src, Size);
    if ( Size )
    {
      v16 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
              (struct _KTHREAD **)this,
              (struct DXGVMBUSMESSAGE *)&v19,
              v17,
              v18);
      if ( v16 >= 0 )
      {
        if ( v18[0] >= Size )
        {
          memmove(Src, v17, Size);
          goto LABEL_14;
        }
        v16 = -1073741823;
      }
    }
    else
    {
      v16 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
              (struct _KTHREAD **)this,
              (struct DXGVMBUSMESSAGE *)&v19,
              0LL,
              0LL);
      if ( v16 >= 0 )
      {
        goto LABEL_14;
      }
    }
    WdLogSingleEntry1(3LL, v16);
    WdLogGlobalForLineNumber = 12517;
    goto LABEL_14;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 12482;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate storage for input buffer",
    12482LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v16 = -1073741801;
LABEL_14:
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v19);
  return (unsigned int)v16;
}
