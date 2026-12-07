/*
 * XREFs of ?NotifyAllocationReclaimed@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 * Callers:
 *     NotifyAllocationReclaimed
 * Callees:
 *     ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::NotifyAllocationReclaimed(
        VIDMM_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        char a3)
{
  __int64 v3; // rdi
  __int64 v6; // r8
  char v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  char *v13; // rax
  __int64 v14; // rdx
  char **v15; // rcx
  char *v16; // rbx
  char **v17; // rcx

  v3 = *(_QWORD *)a2;
  if ( a3 )
  {
    v6 = *((_QWORD *)a2 + 2);
    v7 = (*(_DWORD *)(v3 + 24) & 8) != 0;
    if ( g_Feature_IntelligentCarveout )
    {
      VIDMM_SEGMENT::DecrementBytesResident(this, **(struct VIDMM_RESOURCE_POOL ***)(v3 + 352), v6, v7);
    }
    else
    {
      VIDMM_SEGMENT::DecrementBytesResident(this, **(struct VIDMM_PARTITION ***)(v3 + 344), v6, v7);
    }
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0pqx_EtwWriteTransfer(
        (unsigned __int16)(*((_WORD *)this + 35) + 1),
        &TotalBytesResidentInSegment,
        v8,
        *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
        (unsigned __int16)(*((_WORD *)this + 35) + 1),
        *((_QWORD *)this + 12));
    }
    if ( *((_DWORD *)this + 27) == 1 )
    {
      goto LABEL_19;
    }
    v9 = *(_QWORD *)(v3 + 360);
    if ( g_Feature_IntelligentCarveout )
    {
      if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 40), 0xFFFFFFFF) != 1
        || (unsigned __int64)_InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(**(_QWORD **)(v3 + 352) + 80LL),
                               -*((_QWORD *)a2 + 2)) >= *((_QWORD *)a2 + 2) )
      {
        goto LABEL_18;
      }
      WdLogSingleEntry0(1LL);
      v12 = 2539LL;
    }
    else
    {
      if ( v9 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 40), 0xFFFFFFFF) != 1
        || (unsigned __int64)_InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(**(_QWORD **)(v3 + 344) + 64LL),
                               -*((_QWORD *)a2 + 2)) >= *((_QWORD *)a2 + 2) )
      {
        goto LABEL_18;
      }
      WdLogSingleEntry0(1LL);
      v12 = 2548LL;
    }
    WdLogGlobalForLineNumber = v12;
    DxgkLogInternalTriageEvent(v10, 0x40000LL, v11, (__int64)L"Underflow encountered.\n", v12, 0LL, 0LL, 0LL);
LABEL_18:
    *(_QWORD *)(*((_QWORD *)this + 1) + 40304LL) -= *((_QWORD *)a2 + 2);
LABEL_19:
    --*((_DWORD *)this + 91);
  }
  v13 = (char *)(v3 + 256);
  v14 = *(_QWORD *)(v3 + 256);
  if ( *(_QWORD *)(v14 + 8) != v3 + 256
    || (v15 = *(char ***)(v3 + 264), *v15 != v13)
    || (*v15 = (char *)v14,
        v16 = (char *)this + 280,
        *(_QWORD *)(v14 + 8) = v15,
        v17 = (char **)*((_QWORD *)v16 + 1),
        *v17 != v16) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v13 = v16;
  *(_QWORD *)(v3 + 264) = v17;
  *v17 = v13;
  *((_QWORD *)v16 + 1) = v13;
}
