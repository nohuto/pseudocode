/*
 * XREFs of ?VidMmiEnsureSystemCommitMdl@@YAJPEAVVIDMM_SEGMENT@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callees:
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmiReleaseSystemCommitMdl@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall VidMmiEnsureSystemCommitMdl(struct VIDMM_GLOBAL **a1, struct VIDMM_GLOBAL_ALLOC *a2)
{
  PMDL v4; // rax
  VIDMM_PROCESS *v5; // rcx
  VIDMM_PROCESS *v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KAPC_STATE v12; // [rsp+38h] [rbp-50h] BYREF
  PRKPROCESS *v13; // [rsp+68h] [rbp-20h]

  if ( !*((_QWORD *)a2 + 7) )
  {
    if ( (*((_DWORD *)a2 + 7) & 0xA0) != 0 )
    {
      *((_QWORD *)a2 + 7) = **((_QWORD **)a2 + 30);
    }
    else
    {
      v13 = *(PRKPROCESS **)(*((_QWORD *)a2 + 6) + 8LL);
      VIDMM_PROCESS::SafeAttach(v13, &v12);
      v4 = VidMmiProbeAndLockAllocation(a2, 0LL, *(_QWORD *)(*(_QWORD *)a2 + 16LL), a1[1]);
      *((_QWORD *)a2 + 7) = v4;
      if ( !v4 )
      {
        WdLogSingleEntry1(3LL, (__int64)a2);
        WdLogGlobalForLineNumber = 1293;
        VIDMM_PROCESS::SafeDetach(v7, &v12);
        return 3221225495LL;
      }
      VIDMM_PROCESS::SafeDetach(v5, &v12);
    }
  }
  if ( (**((_DWORD **)a2 + 49) & 0x2000) == 0 )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)a2 + 7);
  if ( (*(_BYTE *)(v8 + 10) & 5) != 0
     ? *(PVOID *)(v8 + 24)
     : MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000010u) )
  {
    return 0LL;
  }
  WdLogSingleEntry1(3LL, (__int64)a2);
  WdLogGlobalForLineNumber = 1316;
  VidMmiReleaseSystemCommitMdl(a2, v10, v11);
  return 3221225495LL;
}
