/*
 * XREFs of ?GetPagingProcessGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAA_KPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I@Z
 * Callers:
 *     ?SignalMonitoredFence@VIDMM_GLOBAL@@QEAAXIPEAU_VIDSCH_SYNC_OBJECT@@_KPEA_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::GetPagingProcessGpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_GLOBAL *a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3,
        char a4)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 ***v14; // rsi
  __int64 **i; // rax
  __int64 *j; // rdx
  unsigned __int64 *v17[2]; // [rsp+50h] [rbp-18h] BYREF

  if ( (*((_BYTE *)a3 + 40) & 4) != 0 )
  {
    v8 = *((_QWORD *)a2 + 5065);
    v9 = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)v8 + 41080LL) & 2) != 0 )
    {
      v10 = *((_QWORD *)this + 19);
      if ( v10 )
      {
        return *(_QWORD *)(v10 + 40);
      }
      else
      {
        WdLogSingleEntry1(1LL, *((_QWORD *)a2 + 5065));
        WdLogGlobalForLineNumber = 1393;
        DxgkLogInternalTriageEvent(
          v11,
          0x40000LL,
          v12,
          (__int64)L"VIDMM_FENCE_STORAGE_PAGE_DEV is not found for VIDMM_DEVICE: 0x%I64x",
          v8,
          0LL,
          0LL,
          0LL);
      }
    }
  }
  else
  {
    if ( (*((_BYTE *)a2 + 41080) & 2) == 0 )
    {
      return 0LL;
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v17,
      (VIDMM_FENCE_STORAGE_PAGE *)((char *)this + 80),
      1);
    v14 = (__int64 ***)((char *)this + 64);
    for ( i = *v14; i != (__int64 **)v14; i = (__int64 **)*i )
    {
      if ( a2 == (struct VIDMM_GLOBAL *)i[6] )
      {
        for ( j = i[4]; j != (__int64 *)(i + 4); j = (__int64 *)*j )
        {
          if ( *((_QWORD *)a2 + 5064) == *(j - 1) && *((_DWORD *)j + 5) == 1 << a4 )
          {
            v9 = *(j - 5) + *((unsigned int *)a3 + 4);
            goto LABEL_19;
          }
        }
        break;
      }
    }
    v9 = 0LL;
LABEL_19:
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v17);
  }
  return v9;
}
