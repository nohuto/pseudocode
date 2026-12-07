/*
 * XREFs of ?AddMapping@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_HOST@1@PEAUPATH_IDENTIFIER_GUEST@1@@Z
 * Callers:
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendUpdateMonitorMapping@DXG_GUEST_GLOBAL_VMBUS@@QEAAJU_LUID@@I_NI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall REMOTEMONITORMAPPING::AddMapping(
        struct _KTHREAD **this,
        struct _LUID *a2,
        struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *a3)
{
  char *v6; // rax
  struct _KTHREAD **v7; // rbx
  __int64 v8; // rbp
  __int128 v9; // xmm0
  DXG_GUEST_GLOBAL_VMBUS *v10; // rcx
  int updated; // eax
  struct _KTHREAD *v13; // rax
  __int64 HighPart; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 LowPart; // [rsp+30h] [rbp-68h]
  _BYTE v17[72]; // [rsp+50h] [rbp-48h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17, this + 2, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v17);
  v6 = (char *)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v7 = (struct _KTHREAD **)v6;
  if ( !v6 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 92;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, L"Failed to allocate new entry", 92LL, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v8) = -1073741801;
LABEL_7:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
    return (unsigned int)v8;
  }
  *((struct _LUID *)v6 + 2) = *a2;
  v9 = *(_OWORD *)a3;
  *((_DWORD *)v6 + 6) = a2[1].LowPart;
  *(_OWORD *)(v6 + 28) = v9;
  v10 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 212);
  if ( !v10 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 104;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBus not connected so cannot redirect",
      104LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v8) = -1073741823;
    goto LABEL_7;
  }
  updated = DXG_GUEST_GLOBAL_VMBUS::VmBusSendUpdateMonitorMapping(v10, *a2, a2[1].LowPart, 1u, *((_DWORD *)a3 + 3));
  v8 = updated;
  if ( updated < 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
    WdLogSingleEntry4(2LL, a2->HighPart, a2->LowPart, a2[1].LowPart, v8);
    LowPart = a2[1].LowPart;
    v15 = a2->LowPart;
    HighPart = a2->HighPart;
    WdLogGlobalForLineNumber = 113;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Host failed to update monitor mapping for Adapter LUID 0x%08I64x%08I64x, target id 0x%I64x, status 0x%I64x",
      HighPart,
      v15,
      LowPart,
      v8,
      0LL);
    goto LABEL_7;
  }
  v13 = *this;
  if ( *((struct _KTHREAD ***)*this + 1) != this )
  {
    __fastfail(3u);
  }
  *v7 = v13;
  v7[1] = (struct _KTHREAD *)this;
  *((_QWORD *)v13 + 1) = v7;
  *this = (struct _KTHREAD *)v7;
  *((_BYTE *)this + 48) = 1;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17);
  return 0LL;
}
