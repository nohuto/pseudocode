/*
 * XREFs of ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAX_KPEAUVIDMM_PARTITION@@PEAUVIDMM_RESOURCE_POOL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K@Z
 *     ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K_N@Z
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 *     ?IsLinearSegment@VIDMM_SEGMENT_BASE@@QEBA_NXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::ReleaseResource(
        VIDMM_SEGMENT *this,
        __int64 **a2,
        _QWORD *a3,
        unsigned __int64 a4,
        struct VIDMM_PARTITION *a5,
        struct VIDMM_RESOURCE_POOL *a6)
{
  VIDMM_SEGMENT *v9; // rdi
  _QWORD *v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  bool v17; // r8
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  int v20; // r9d
  __int64 v21; // r8
  int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-58h]

  v9 = this;
  if ( g_IsInternalReleaseOrDbg )
  {
    v10 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v10[3] = a2;
    v10[4] = a3;
    v10[5] = a4;
    WdLogGlobalForLineNumber = 2338;
  }
  v11 = 0LL;
  if ( a2 )
  {
    v11 = *a2;
    if ( *a2 )
    {
      if ( *((_DWORD *)v11 + 18) != 1 )
      {
        v12 = *v11;
        v13 = *(_QWORD *)(*v11 + 16);
        if ( g_Feature_IntelligentCarveout )
        {
          VIDMM_SEGMENT::DecrementBytesCommitted(v9, *(struct VIDMM_RESOURCE_POOL **)v11[44], v13);
        }
        else
        {
          VIDMM_SEGMENT::DecrementBytesCommitted(v9, *(struct VIDMM_PARTITION **)v11[43], v13);
        }
        --*((_DWORD *)v9 + 90);
        if ( *((_DWORD *)v9 + 27) != 1 )
        {
          this = (VIDMM_SEGMENT *)v11[45];
          if ( g_Feature_IntelligentCarveout )
          {
            if ( !this || _InterlockedExchangeAdd((volatile signed __int32 *)this + 11, 0xFFFFFFFF) == 1 )
            {
              this = *(VIDMM_SEGMENT **)v11[44];
              if ( (unsigned __int64)_InterlockedExchangeAdd64(
                                       (volatile signed __int64 *)this + 9,
                                       -*(_QWORD *)(v12 + 16)) < *(_QWORD *)(v12 + 16) )
              {
                WdLogSingleEntry0(1LL);
                v16 = 2391LL;
LABEL_19:
                WdLogGlobalForLineNumber = v16;
                DxgkLogInternalTriageEvent(
                  v14,
                  0x40000LL,
                  v15,
                  (__int64)L"Underflow encountered.\n",
                  v16,
                  0LL,
                  0LL,
                  0LL);
              }
            }
          }
          else if ( !this || _InterlockedExchangeAdd((volatile signed __int32 *)this + 11, 0xFFFFFFFF) == 1 )
          {
            this = *(VIDMM_SEGMENT **)v11[43];
            if ( (unsigned __int64)_InterlockedExchangeAdd64(
                                     (volatile signed __int64 *)this + 7,
                                     -*(_QWORD *)(v12 + 16)) < *(_QWORD *)(v12 + 16) )
            {
              WdLogSingleEntry0(1LL);
              v16 = 2400LL;
              goto LABEL_19;
            }
          }
        }
      }
    }
  }
  if ( !a3 )
  {
    *((_DWORD *)v11 + 7) &= ~2u;
    return;
  }
  v17 = g_Feature_IntelligentCarveout;
  if ( g_Feature_IntelligentCarveout && VIDMM_SEGMENT_BASE::IsLinearSegment((VIDMM_SEGMENT *)((char *)v9 + 8))
    || !v17 && (*((_DWORD *)v9 + 16) & 0x1000) == 0 )
  {
    VIDMM_LINEAR_POOL::Free(*((VIDMM_LINEAR_POOL **)v9 + 32), a3);
  }
  --*((_DWORD *)v9 + 91);
  if ( !v11 || (*((_DWORD *)v11 + 7) & 2) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v18 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
      v19 = (_QWORD *)((char *)v9 + 456);
      v18[3] = a4;
      v18[4] = *((_QWORD *)v9 + 57);
      v18[5] = v11;
      WdLogGlobalForLineNumber = 2438;
    }
    else
    {
      v19 = (_QWORD *)((char *)v9 + 456);
    }
    *v19 -= a4;
    if ( v11 )
    {
      *((_DWORD *)v11 + 7) &= ~2u;
    }
    *((_BYTE *)v9 + 464) = 0;
  }
  if ( g_Feature_IntelligentCarveout )
  {
    if ( v11 )
    {
      v20 = (*((_DWORD *)v11 + 6) >> 3) & 1;
    }
    else
    {
      LOBYTE(v20) = 0;
    }
    VIDMM_SEGMENT::DecrementBytesResident(v9, a6, a4, v20);
  }
  else
  {
    if ( v11 )
    {
      v22 = (*((_DWORD *)v11 + 6) >> 3) & 1;
    }
    else
    {
      LOBYTE(v22) = 0;
    }
    VIDMM_SEGMENT::DecrementBytesResident(v9, a5, a4, v22);
  }
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    LODWORD(v27) = (unsigned __int16)(*((_WORD *)v9 + 35) + 1);
    McTemplateK0pqx_EtwWriteTransfer(
      (unsigned __int16)(*((_WORD *)v9 + 35) + 1),
      &TotalBytesResidentInSegment,
      v21,
      *(_QWORD *)(*((_QWORD *)v9 + 1) + 24LL),
      v27,
      *((_QWORD *)v9 + 12));
  }
  if ( *((_DWORD *)v9 + 27) != 1 )
  {
    v23 = v11[45];
    if ( g_Feature_IntelligentCarveout )
    {
      if ( v23 && _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 40), 0xFFFFFFFF) != 1
        || _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v11[44] + 80LL), -(__int64)a4) >= a4 )
      {
        goto LABEL_57;
      }
      WdLogSingleEntry0(1LL);
      v26 = 2483LL;
    }
    else
    {
      if ( v23 && _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 40), 0xFFFFFFFF) != 1
        || _InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v11[43] + 64LL), -(__int64)a4) >= a4 )
      {
        goto LABEL_57;
      }
      WdLogSingleEntry0(1LL);
      v26 = 2492LL;
    }
    WdLogGlobalForLineNumber = v26;
    DxgkLogInternalTriageEvent(v24, 0x40000LL, v25, (__int64)L"Underflow encountered.\n", v26, 0LL, 0LL, 0LL);
LABEL_57:
    *(_QWORD *)(*((_QWORD *)v9 + 1) + 40304LL) -= a4;
  }
}
