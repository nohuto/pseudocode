/*
 * XREFs of ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@IIPEAUtagRECT@@3IPEBU5@IPEAE@Z
 * Callers:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?IsFeatureEnabled@DXGADAPTER@@QEAA?AU_DXGK_ISFEATUREENABLED_RESULT@@W4_DXGK_FEATURE_ID@@@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyFromUser
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGCONTEXT *a3,
        struct DXGHWQUEUE *a4,
        unsigned int a5,
        unsigned int a6,
        struct tagRECT *a7,
        struct tagRECT *a8,
        unsigned int a9,
        struct tagRECT *a10,
        unsigned int Length,
        unsigned __int8 *a12)
{
  __int64 v14; // rax
  const wchar_t *v15; // r9
  unsigned int v17; // r14d
  struct DXGKVMB_COMMAND_BASE *v18; // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rsi
  struct DXGPROCESS *v22; // [rsp+50h] [rbp-178h] BYREF
  void *Src; // [rsp+58h] [rbp-170h]
  volatile void *Source; // [rsp+60h] [rbp-168h]
  DXG_VMBUS_CHANNEL_BASE *v25; // [rsp+68h] [rbp-160h]
  struct DXGKVMB_COMMAND_BASE *v26[2]; // [rsp+70h] [rbp-158h] BYREF
  unsigned int v27; // [rsp+80h] [rbp-148h]

  v22 = a2;
  v25 = this;
  Src = a10;
  Source = a12;
  if ( a9 > 0x2000 )
  {
    WdLogSingleEntry0(2LL);
    v14 = 11555LL;
    v15 = L"SubRectCount is invalid";
LABEL_3:
    WdLogGlobalForLineNumber = v14;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( Length > 0x20000 )
  {
    WdLogSingleEntry0(2LL);
    v14 = 11560LL;
    v15 = L"PrivateDriverDataSize is invalid";
    goto LABEL_3;
  }
  v17 = 16 * a9;
  *(_OWORD *)v26 = 0LL;
  v27 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v26, this, 16 * a9 + Length + 80, 0LL, 0LL, 0LL);
  v18 = v26[0];
  if ( v26[0] )
  {
    *(_QWORD *)v26[0] = 0LL;
    *((_DWORD *)v18 + 2) = 0;
    *((_BYTE *)v18 + 12) = 0;
    *((_DWORD *)v18 + 3) &= 0x1FFu;
    *((_QWORD *)v18 + 2) = 38LL;
    *((_DWORD *)v18 + 2) = *((_DWORD *)v22 + 122);
    *((_DWORD *)v18 + 6) = *(_DWORD *)(*((_QWORD *)a3 + 2) + 472LL);
    if ( a4
      && (*((_BYTE *)DXGADAPTER::IsFeatureEnabled(
                       *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) + 16LL),
                       &v22,
                       0x23u)
          + 2) & 1) != 0 )
    {
      v19 = *((_DWORD *)a4 + 7);
    }
    else
    {
      v19 = *((_DWORD *)a3 + 7);
    }
    *((_DWORD *)v18 + 7) = v19;
    *((_DWORD *)v18 + 8) = a5;
    *((_DWORD *)v18 + 9) = a6;
    *(struct tagRECT *)((char *)v18 + 40) = *a7;
    *(struct tagRECT *)((char *)v18 + 56) = *a8;
    *((_DWORD *)v18 + 18) = a9;
    *((_DWORD *)v18 + 19) = Length;
    if ( a9 )
    {
      memmove((char *)v18 + 80, Src, v17);
    }
    if ( Length )
    {
      RtlCopyFromUser((char *)v18 + v17 + 80, Source, Length);
    }
    v20 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)v25,
            (unsigned __int8 *)v26[1],
            v26[0],
            v27);
    v21 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(2LL, v20);
      WdLogGlobalForLineNumber = 11614;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VmBusSendBlt failed: 0x%I64x", v21, 0LL, 0LL, 0LL, 0LL);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v26);
    return (unsigned int)v21;
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 11568;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate input buffer",
      11568LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v26);
    return 3221225495LL;
  }
}
