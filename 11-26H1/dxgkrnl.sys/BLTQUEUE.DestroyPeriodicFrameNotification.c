/*
 * XREFs of ?DestroyPeriodicFrameNotification@BLTQUEUE@@QEAAJPEA_K@Z
 * Callers:
 *     ?DestroyPeriodicFrameNotification@DXGSYNCOBJECT@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?RemovePending@DXGADAPTER@@QEBAHXZ
 *     ?VidSchSignalSyncObjectsFromCpu@VIDSCH_EXPORT@@QEAAJIPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE::DestroyPeriodicFrameNotification(struct _KTHREAD **this, unsigned __int64 *a2)
{
  __int64 v4; // rdx
  unsigned __int64 i; // rcx
  unsigned __int64 v6; // rbx
  struct _KTHREAD *v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned __int64 *v12; // [rsp+20h] [rbp-68h]
  unsigned __int64 *v13; // [rsp+20h] [rbp-68h]
  _BYTE v14[32]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v15; // [rsp+90h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14, this + 373, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v14);
  v4 = *a2;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= 8 )
    {
      WdLogSingleEntry1(2LL, v4);
      v13 = (unsigned __int64 *)*a2;
      WdLogGlobalForLineNumber = 4615;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to destroy dod periodic frame notification id: %lu",
        (__int64)v13,
        0LL,
        0LL,
        0LL,
        0LL);
      v10 = -1073741811;
      goto LABEL_13;
    }
    v6 = i << 6;
    if ( *((_QWORD *)this[379] + 8 * i + 6) == v4 )
    {
      break;
    }
  }
  _mm_lfence();
  *((_BYTE *)this[379] + v6 + 56) = 1;
  *((_BYTE *)this[379] + v6 + 57) = 0;
  v7 = this[379];
  --*((_DWORD *)this + 756);
  ExCancelTimer(*(PEX_TIMER *)((char *)v7 + v6), 0LL);
  v8 = *(_QWORD *)((char *)this[379] + v6 + 16);
  if ( *(_DWORD *)(v8 + 200) != 1 && !DXGADAPTER::RemovePending(*(DXGADAPTER **)((char *)this[379] + v6 + 16)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4586;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSyncAdapter->IsActive() || pSyncAdapter->RemovePending()",
      4586LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = *(_QWORD *)(v8 + 3240);
  v15 = -1LL;
  if ( (int)VIDSCH_EXPORT::VidSchSignalSyncObjectsFromCpu(
              *(VIDSCH_EXPORT **)(v9 + 736),
              1u,
              (struct _VIDSCH_SYNC_OBJECT **)((char *)this[379] + (v6 | 8)),
              0,
              &v15) < 0 )
  {
    WdLogSingleEntry1(2LL, *a2);
    v12 = (unsigned __int64 *)*a2;
    WdLogGlobalForLineNumber = 4604;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to signal UINT64_MAX on a destroyed dod periodic frame notification id: %lu",
      (__int64)v12,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    *(_QWORD *)((char *)this[379] + v6 + 40) = v15;
  }
  DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)((char *)this[379] + (v6 | 0x10)), 0LL);
  *a2 = 0LL;
  v10 = 0;
LABEL_13:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  return v10;
}
