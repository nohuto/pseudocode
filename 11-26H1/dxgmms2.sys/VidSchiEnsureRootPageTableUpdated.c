/*
 * XREFs of VidSchiEnsureRootPageTableUpdated
 * Callers:
 *     VidSchCreateHwQueue
 *     VidSchiSuspendResumeHwContext
 *     VidSchSubmitCommandToHwQueue
 * Callees:
 *     ?DdiSetRootPageTable@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_SETROOTPAGETABLE@@@Z
 *     ?VidMmRecordVaPagingHistorySetPageDirectory@@YAXPEAVVIDMM_GLOBAL@@PEBVVIDMM_PROCESS@@PEBU_DXGKARG_SETROOTPAGETABLE@@PEBX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VidSchiEnsureRootPageTableUpdated(LARGE_INTEGER a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // r15
  UINT v6; // edx
  UINT64 SegmentOffset; // r12
  UINT v8; // r9d
  __int64 v9; // rax
  LARGE_INTEGER *v10; // rdi
  __int64 v11; // r13
  __int64 v12; // r13
  __int64 v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  bool v19; // zf
  struct _DXGKARG_SETROOTPAGETABLE v20; // [rsp+58h] [rbp-50h] BYREF

  v1 = *(_QWORD *)(a1.QuadPart + 16);
  v3 = *(_QWORD *)(a1.QuadPart + 8);
  v4 = *(_QWORD *)(v3 + 40);
  if ( (*(_DWORD *)(v1 + 12) & 0x10) != 0 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1.QuadPart + 320), 0);
    v5 = 0LL;
    v6 = 0;
    SegmentOffset = 0LL;
    v8 = 0;
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 48) + 8LL) + 64LL);
    if ( v9 )
    {
      v10 = *(LARGE_INTEGER **)(v9 + 8);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10[4].QuadPart + 8LL * *(unsigned int *)(*(_QWORD *)(v4 + 16) + 240LL));
        if ( v11 )
        {
          v12 = *(_QWORD *)(v11 + 24);
          if ( v12 )
          {
            v13 = *(unsigned __int16 *)(v1 + 6);
            v14 = *(_QWORD *)(v12 + 128) + 32LL * (unsigned int)v13;
            if ( v14
              && (v15 = *(_QWORD *)v14) != 0
              && (v16 = *(_QWORD *)(v15 + 24)) != 0
              && (*(_DWORD *)(*(_QWORD *)v16 + 64LL) & 1) != 0 )
            {
              v5 = *(_QWORD *)(v14 + 8);
              v8 = *(_DWORD *)(v14 + 16);
              v6 = *(_DWORD *)(v14 + 24);
              SegmentOffset = *(_QWORD *)(v15 + 8);
            }
            else
            {
              WdLogSingleEntry2(1LL, v12, v13);
              WdLogGlobalForLineNumber = 3401;
              DxgkLogInternalTriageEvent(
                v17,
                0x40000LL,
                v18,
                (__int64)L"The root page directory is not set. CVirtualAddressAllocator:0x%p, #GPU:%0xI64x",
                v12,
                v13,
                0LL,
                0LL);
              v8 = 0;
              v6 = 0;
            }
          }
        }
        if ( *(_QWORD *)(a1.QuadPart + 328) != v5 && v8 )
        {
          v19 = (*(_DWORD *)(a1.QuadPart + 56) & 0x1000) == 0;
          v20.hContext = *(HANDLE *)(a1.QuadPart + 48);
          *(_QWORD *)(a1.QuadPart + 328) = v5;
          *(&v20.Address.SegmentId + 1) = 0;
          *(&v20.NumEntries + 1) = 0;
          v20.Address.SegmentId = v6;
          v20.Address.SegmentOffset = SegmentOffset;
          v20.NumEntries = v8;
          if ( v19 )
          {
            ADAPTER_RENDER::DdiSetRootPageTable(*(ADAPTER_RENDER **)(v4 + 8), &v20);
            SegmentOffset = v20.Address.SegmentOffset;
          }
          *(_QWORD *)(a1.QuadPart + 336) = SegmentOffset;
          VidMmRecordVaPagingHistorySetPageDirectory(
            *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v4 + 8) + 768LL),
            v10,
            &v20,
            a1);
        }
      }
    }
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1.QuadPart + 320), 0);
  }
}
