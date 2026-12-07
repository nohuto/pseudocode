/*
 * XREFs of ?CurationThread@VIDMM_RECYCLE_HEAP_MGR@@QEAAXXZ
 * Callers:
 *     ?VidMmRangeCurationThread@@YAXPEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ProcessDebounceList@VIDMM_RECYCLE_HEAP_MGR@@QEAAX_N0@Z
 *     __security_check_cookie
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::CurationThread(VIDMM_RECYCLE_HEAP_MGR *this)
{
  __int64 v2; // rcx
  bool v3; // zf
  _BYTE v4[16]; // [rsp+38h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-40h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1328), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  v2 = *((_QWORD *)this + 1);
  ++*((_QWORD *)this + 197);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v2 + 16), &ApcState);
  VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceList(this, 1, 0);
  KeUnstackDetachProcess(&ApcState);
  if ( *((VIDMM_RECYCLE_HEAP_MGR **)this + 195) != (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1560)
    || *((VIDMM_RECYCLE_HEAP_MGR **)this + 193) != (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1544) )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 396, 2, 1) != 1 )
    {
      KeSetCoalescableTimer(
        (PKTIMER)((char *)this + 1376),
        (LARGE_INTEGER)-2000000LL,
        0,
        0x28u,
        (PKDPC)((char *)this + 1440));
      goto LABEL_9;
    }
    _InterlockedExchange((volatile __int32 *)this + 384, 0);
    goto LABEL_7;
  }
  v3 = _InterlockedCompareExchange((volatile signed __int32 *)this + 396, 2, 1) == 1;
  _InterlockedExchange((volatile __int32 *)this + 384, 0);
  if ( v3 )
  {
LABEL_7:
    KeSetEvent(*((PRKEVENT *)this + 199), 0, 0);
  }
LABEL_9:
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v4);
}
