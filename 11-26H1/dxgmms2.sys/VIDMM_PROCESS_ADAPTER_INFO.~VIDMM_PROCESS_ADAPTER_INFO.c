/*
 * XREFs of ??1VIDMM_PROCESS_ADAPTER_INFO@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_ALLOCATED_CONTENT@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_FREE_MEMORY@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_PRIORITY@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_FREQUENCY_STATS@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?LogData@VIDMM_TELEMETRY_PROCESS_MIGRATION_STATS@@QEAAXPEAVDXGPROCESS@@PEAVDXGADAPTER@@@Z
 *     ?TotalDemotedCommitment@VIDMM_PROCESS_BUDGET_STATE@@QEBA_KXZ
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PROCESS_ADAPTER_INFO::~VIDMM_PROCESS_ADAPTER_INFO(
        VIDMM_PROCESS_ADAPTER_INFO *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r11
  int v6; // r10d
  __int64 v7; // r8
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  struct DXGADAPTER *v10; // rbx
  struct DXGPROCESS *v11; // rdi
  void *v12; // rcx
  char *v13; // rcx
  char *v14; // rbx
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // r11d

  if ( *(_QWORD *)this && *((_QWORD *)this + 1) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 200LL) == 4 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 738;
    }
    else
    {
      a4 = 0LL;
      v5 = 1LL;
      while ( (unsigned int)a4 < *(_DWORD *)(*(_QWORD *)this + 6952LL) )
      {
        v6 = 0;
        v7 = *((_QWORD *)this + 1) + 304LL * (unsigned __int16)a4;
        v8 = 0LL;
        v9 = (_QWORD *)(v7 + 80);
        while ( v8 < 2 )
        {
          if ( v9[8] || *v9 || v9[16] )
          {
            v17 = *(_QWORD *)(v7 + 8LL * v6 + 208);
            g_DxgMmsBugcheckExportIndex = v5;
            WdLogSingleEntry5(0LL, 270LL, 51LL, (__int64)this, v17, 0LL);
            WdLogGlobalForLineNumber = 217;
LABEL_24:
            v18 = *(_QWORD *)(v15 + 224);
            g_DxgMmsBugcheckExportIndex = v5;
            WdLogSingleEntry5(0LL, 270LL, 51LL, (__int64)this, v18, 0LL);
            WdLogGlobalForLineNumber = 217;
LABEL_25:
            v19 = VIDMM_PROCESS_BUDGET_STATE::TotalDemotedCommitment((VIDMM_PROCESS_BUDGET_STATE *)(v15 + 8));
            g_DxgMmsBugcheckExportIndex = v20;
            WdLogSingleEntry5(0LL, 270LL, 51LL, (__int64)this, v19, 0LL);
            WdLogGlobalForLineNumber = 217;
            JUMPOUT(0x1401111E2LL);
          }
          v6 += v5;
          v8 += v5;
          ++v9;
        }
        if ( VIDMM_PROCESS_BUDGET_STATE::TotalDemotedCommitment((VIDMM_PROCESS_BUDGET_STATE *)(v7 + 8)) )
        {
          goto LABEL_25;
        }
        if ( *(_QWORD *)(v15 + 224) )
        {
          goto LABEL_24;
        }
        a4 = (unsigned int)(v5 + v16);
      }
    }
  }
  if ( *(_QWORD *)this )
  {
    v10 = *(struct DXGADAPTER **)(*(_QWORD *)this + 24LL);
    v11 = *(struct DXGPROCESS **)(*((_QWORD *)this + 2) + 72LL);
    VIDMM_TELEMETRY_PROCESS_ALLOCATED_CONTENT::LogData(
      (VIDMM_TELEMETRY_PROCESS_ALLOCATED_CONTENT *)(*((_QWORD *)this + 23) + 56LL),
      v11,
      v10,
      a4);
    VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_FREE_MEMORY::LogData(
      (VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_FREE_MEMORY *)(*((_QWORD *)this + 23) + 328LL),
      v11,
      v10);
    VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_PRIORITY::LogData(
      (VIDMM_TELEMETRY_PROCESS_DEMOTED_CONTENT_BY_PRIORITY *)(*((_QWORD *)this + 23) + 680LL),
      v11,
      v10);
    VIDMM_TELEMETRY_PROCESS_FREQUENCY_STATS::LogData(
      (VIDMM_TELEMETRY_PROCESS_FREQUENCY_STATS *)(*((_QWORD *)this + 23) + 744LL),
      v11,
      v10);
    VIDMM_TELEMETRY_PROCESS_MIGRATION_STATS::LogData(
      (VIDMM_TELEMETRY_PROCESS_MIGRATION_STATS *)(*((_QWORD *)this + 23) + 768LL),
      v11,
      v10);
  }
  v12 = (void *)*((_QWORD *)this + 23);
  if ( v12 )
  {
    operator delete(v12);
    *((_QWORD *)this + 23) = 0LL;
  }
  v13 = (char *)*((_QWORD *)this + 1);
  if ( v13 )
  {
    v14 = v13 - 8;
    `vector destructor iterator'(
      v13,
      304LL,
      *((_QWORD *)v13 - 1),
      (void (__fastcall *)(char *))VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO::~VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO);
    operator delete(v14);
    *((_QWORD *)this + 1) = 0LL;
  }
}
