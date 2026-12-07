/*
 * XREFs of ?VmBusSendWaitForSyncObjectFromGpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBIPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEB_K_KIPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncOrAsyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromGpu(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct _KTHREAD **a2,
        struct DXGCONTEXT *a3,
        const unsigned int *a4,
        struct DXGSYNCOBJECT **a5,
        struct DXGDEVICESYNCOBJECT **a6,
        void *Src,
        unsigned __int64 a8,
        unsigned int a9,
        struct DXGHWQUEUE *a10)
{
  struct DXGHWQUEUE *v10; // rsi
  struct DXGCONTEXT *v12; // r15
  __int64 v13; // rax
  const wchar_t *v14; // r9
  unsigned int v15; // ebp
  unsigned int v16; // r8d
  __int64 v17; // rbx
  __int64 v19; // r14
  __int64 v20; // rsi
  struct DXGSYNCOBJECT *v21; // rcx
  int v22; // eax
  __int64 v23; // rdi
  int v24; // [rsp+50h] [rbp-1A8h]
  _BYTE v28[24]; // [rsp+78h] [rbp-180h] BYREF
  __int128 v29; // [rsp+90h] [rbp-168h] BYREF
  int v30; // [rsp+A0h] [rbp-158h]

  v10 = a10;
  v12 = a3;
  if ( !a10 )
  {
    if ( a3 )
    {
      goto LABEL_8;
    }
LABEL_7:
    WdLogSingleEntry0(2LL);
    v13 = 9768LL;
    v14 = L"Only and atleast one of HwQueue or Context must be specified";
    goto LABEL_30;
  }
  if ( a3 )
  {
    goto LABEL_7;
  }
  if ( !a4 || !Src )
  {
    WdLogSingleEntry0(2LL);
    v13 = 9776LL;
    v14 = L"Submit wait to HwQueue requires SyncObjectHandles and MonitoredFenceValueArray";
LABEL_30:
    WdLogGlobalForLineNumber = v13;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v13, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
LABEL_8:
  if ( a9 - 1 > 0x1FFFF )
  {
    WdLogSingleEntry0(2LL);
    v13 = 9783LL;
    v14 = L"ObjectCount is invalid";
    goto LABEL_30;
  }
  v15 = 8 * a9 + 40;
  v16 = 4 * a9 + v15;
  if ( v16 > 0x20000 )
  {
    WdLogSingleEntry0(2LL);
    v13 = 9791LL;
    v14 = L"Command size is too big";
    goto LABEL_30;
  }
  v29 = 0LL;
  v30 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)&v29, this, v16, 0LL, 0LL, 0LL);
  v17 = v29;
  if ( (_QWORD)v29 )
  {
    *(_BYTE *)(v29 + 12) = 0;
    *(_DWORD *)(v17 + 12) &= 0x1FFu;
    *(_QWORD *)v17 = 0LL;
    *(_DWORD *)(v17 + 8) = 0;
    *(_QWORD *)(v17 + 16) = 25LL;
    if ( a10 )
    {
      memmove((void *)(v17 + v15), a4, 4 * a9);
      memmove((void *)(v17 + 40), Src, 8 * a9);
    }
    else
    {
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v28, a2);
      v19 = 0LL;
      if ( a9 )
      {
        v20 = v17 + v15;
        do
        {
          v21 = a5[v19];
          v24 = *((_DWORD *)v21 + 105);
          if ( (unsigned int)(v24 - 5) <= 2 )
          {
            *(_DWORD *)(v20 + 4 * v19) = *((_DWORD *)a6[v19] + 11);
            *(_QWORD *)(v17 + 8 * v19 + 40) = *((_QWORD *)Src + v19);
          }
          else
          {
            *(_DWORD *)(v20 + 4 * v19) = DXGSYNCOBJECT::GetHostHandle(v21, a4[v19]);
            if ( v24 == 3 )
            {
              *(_QWORD *)(v17 + 40) = a8;
              *(_BYTE *)(v17 + 32) = 1;
            }
          }
          v19 = (unsigned int)(v19 + 1);
        }
        while ( (unsigned int)v19 < a9 );
        v10 = a10;
        v12 = a3;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v28);
    }
    if ( !v10 )
    {
      v10 = v12;
    }
    *(_DWORD *)(v17 + 24) = *((_DWORD *)v10 + 7);
    *(_DWORD *)(v17 + 8) = DXGPROCESS::GetHostProcess((DXGPROCESS *)a2);
    *(_DWORD *)(v17 + 28) = a9;
    v22 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncOrAsyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)&v29);
    v23 = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry1(2LL, v22);
      WdLogGlobalForLineNumber = 9845;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendSyncMessageStatusReturn failed: 0x%I64x",
        v23,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v29);
    return (unsigned int)v23;
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9799;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for command",
      9799LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)&v29);
    return 3221225495LL;
  }
}
