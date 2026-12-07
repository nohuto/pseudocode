/*
 * XREFs of ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 * Callers:
 *     ?NotifyAllocationReclaimed@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAX_KPEAUVIDMM_PARTITION@@PEAUVIDMM_RESOURCE_POOL@@@Z
 * Callees:
 *     ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_SEGMENT::DecrementBytesResident(
        VIDMM_SEGMENT *this,
        struct VIDMM_PARTITION *a2,
        __int64 a3,
        char a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8

  if ( *((_QWORD *)this + 12) < (unsigned __int64)(*((_QWORD *)this + 12) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 519;
    DxgkLogInternalTriageEvent(v8, 0x40000LL, v9, (__int64)L"Underflow encountered.\n", 519LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 12) -= a3;
  if ( *((_DWORD *)this + 102) != -1 && !a4 )
  {
    v15 = *((_QWORD *)this + 37);
    if ( v15 < v15 - a3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 530;
      DxgkLogInternalTriageEvent(v16, 0x40000LL, v17, (__int64)L"Underflow encountered.\n", 530LL, 0LL, 0LL, 0LL);
    }
    v18 = *((_QWORD *)this + 37) - a3;
    *((_QWORD *)this + 37) = v18;
    if ( v18 <= qword_14008C628 && v15 > qword_14008C628 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 1) + 40024LL))(
        *(_QWORD *)(*((_QWORD *)this + 1) + 40072LL),
        *((unsigned int *)this + 102));
    }
    if ( !*((_QWORD *)this + 37) )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentIdle(*((VIDMM_GLOBAL **)this + 1), this);
    }
  }
  v10 = *((_QWORD *)this + 1);
  v11 = *((unsigned __int16 *)this + 34);
  v12 = *((int *)this + 26);
  v13 = *(_QWORD *)(*(_QWORD *)(v10 + 40328) + 8 * v11);
  if ( (*(_BYTE *)(v13 + 24 * v12 + 648) & 1) != 0 )
  {
    v14 = *(_QWORD *)(384LL * *(unsigned int *)(*(_QWORD *)(v10 + 24) + 240LL) + *((_QWORD *)a2 + 5) + 24) + 344 * v11;
  }
  else
  {
    v14 = v13 + 344 * v12 + 680;
  }
  if ( *(_QWORD *)(v14 + 128) < (unsigned __int64)(*(_QWORD *)(v14 + 128) - a3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 557;
    DxgkLogInternalTriageEvent(v19, 0x40000LL, v20, (__int64)L"Underflow encountered.\n", 557LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)(v14 + 128) -= a3;
}
