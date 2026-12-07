/*
 * XREFs of ?Commit@VIDMM_RECYCLE_RANGE@@QEAAJEPEAEK@Z
 * Callers:
 *     ?Commit@VIDMM_RECYCLE_MULTIRANGE@@QEAAJEPEAEK@Z
 * Callees:
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Transition@VIDMM_RECYCLE_RANGE@@QEAAXW4VIDMM_RECYCLE_RANGE_STATE@@@Z
 *     ?UpdateUnlockAgingOnTransition@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKKK@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qxxx_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_RANGE::Commit(
        VIDMM_RECYCLE_RANGE *this,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  __int64 v4; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v8; // rcx
  int v9; // edx
  void *v10; // r8
  int v11; // edx
  int v12; // r9d
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  void *v25; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp+8h] BYREF

  v4 = *((int *)this + 16);
  if ( !(_DWORD)v4 )
  {
    v10 = (void *)*((_QWORD *)this + 4);
    v26 = *((_QWORD *)this + 5) - (_QWORD)v10;
    v11 = **(_DWORD **)(*((_QWORD *)this + 9) + 32LL);
    if ( v11 != 9 && v11 != 10 )
    {
      if ( (unsigned int)(v11 - 3) > 3 )
      {
        if ( v11 == 2 || (v12 = 1028, v11 == 8) )
        {
          v12 = 4;
        }
        v25 = v10;
        v13 = VidMmAllocateVirtualMemory(&v25, &v26, 0x1000u, v12, a4);
        v15 = v13;
        if ( v13 < 0 )
        {
          _InterlockedIncrement(&dword_14008C858);
          WdLogSingleEntry1(6LL, v13);
          WdLogGlobalForLineNumber = 1225;
          DxgkLogInternalTriageEvent(
            v16,
            262145LL,
            v17,
            (__int64)L"Couldn't commit virtual memory. Status = 0x%I64x\n",
            v15,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v15;
        }
        if ( dword_14008C560 && *((_DWORD *)this + 20) && g_IsInternalRelease )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 217;
        }
        if ( (byte_14008C2C1 & 0x10) != 0 )
        {
          v19 = *((_QWORD *)this + 9);
          v20 = *(_QWORD *)(v19 + 32);
          if ( *(_DWORD *)v20 == 3 || (unsigned int)(*(_DWORD *)v20 - 4) <= 2 )
          {
            v21 = *(_QWORD *)(v19 + 56);
          }
          else
          {
            v21 = *((_QWORD *)this + 4);
          }
          McTemplateK0qxxx_EtwWriteTransfer(
            v21,
            &EventCreateProcessAllocationDetails,
            v14,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) + 24LL),
            (char)this,
            v26,
            v21);
        }
        goto LABEL_32;
      }
      if ( !dword_14008C560 || *((_DWORD *)this + 20) || !g_IsInternalRelease )
      {
LABEL_32:
        v9 = 1;
        goto LABEL_33;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    if ( dword_14008C560 && !*((_DWORD *)this + 20) && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
      goto LABEL_46;
    }
    goto LABEL_32;
  }
  v8 = (VIDMM_RECYCLE_HEAP_MGR *)(unsigned int)(v4 - 4);
  if ( (_DWORD)v4 == 4 )
  {
    goto LABEL_9;
  }
  if ( (_DWORD)v4 != 5 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 0LL, v4, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(v8, this);
  if ( !dword_14008C560 || *((_DWORD *)this + 20) || !g_IsInternalRelease )
  {
    goto LABEL_32;
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
  WdLogGlobalForLineNumber = 217;
LABEL_9:
  VIDMM_RECYCLE_HEAP_MGR::UpdateUnlockAgingOnTransition(
    *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL),
    this);
  if ( dword_14008C560 && *((_DWORD *)this + 20) <= 1u )
  {
    if ( g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
  }
  v9 = 3;
LABEL_33:
  VIDMM_RECYCLE_RANGE::Transition((__int64)this, v9);
  v22 = *((_DWORD *)this + 20);
  if ( !v22 )
  {
    *((_DWORD *)this + 20) = 1;
    goto LABEL_49;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
LABEL_49:
    *((_BYTE *)this + 84) = 0;
    return 0LL;
  }
  v24 = v23 - 1;
  if ( !v24 )
  {
LABEL_46:
    *((_DWORD *)this + 20) = 3;
LABEL_47:
    *((_BYTE *)this + 84) = *a3;
    return 0LL;
  }
  if ( v24 == 1 )
  {
    goto LABEL_47;
  }
  return 0LL;
}
