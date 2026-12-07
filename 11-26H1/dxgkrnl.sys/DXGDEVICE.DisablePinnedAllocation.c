/*
 * XREFs of ?DisablePinnedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?DisablePinnedResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 * Callees:
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?UnpinDirectFlipAllocationSynchronous@DXGDEVICE@@QEAAJIPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::DisablePinnedAllocation(DXGDEVICE *this, struct DXGALLOCATION *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rbx

  v4 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v4 + 184)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v4 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 481;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      481LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (*((_DWORD *)a2 + 18) & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 216LL))(
      *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
      *((_QWORD *)a2 + 3));
    *((_DWORD *)a2 + 18) &= ~0x800u;
  }
  v5 = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL);
  if ( (v5 & 0x2000) != 0
    && *((_QWORD *)a2 + 3)
    && (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL)
                                                         + 1288LL))(
         *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
         *((_QWORD *)a2 + 3)) )
  {
    if ( !*((_QWORD *)a2 + 5) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7357;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NULL != pCurrentAlloc->m_pOwningResource",
        7357LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DxgkReferenceDxgAllocation((_EX_RUNDOWN_REF *)a2);
    DxgkReferenceDxgResource(*((_EX_RUNDOWN_REF **)a2 + 5));
    if ( (*(int (__fastcall **)(_QWORD, struct DXGALLOCATION *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                           + 8LL)
                                                               + 224LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
           a2) < 0 )
    {
      v6 = (int)DXGDEVICE::UnpinDirectFlipAllocationSynchronous(this, (v5 >> 6) & 0xF, a2, 0LL);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)a2 + 5) + 72LL));
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)a2 + 11);
      WdLogSingleEntry1(3LL, v6);
      WdLogGlobalForLineNumber = 7384;
    }
  }
}
