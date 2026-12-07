/*
 * XREFs of ?QueryProcessStatistics@@YAJPEAU_D3DKMT_QUERYSTATISTICS@@PEAVDXGADAPTER@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     DxgkQueryStatisticsInternal
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?VidMmQueryProcessAdapterStatistics@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@GPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_ADAPTER_INFORMATION@@@Z
 *     ?VidMmQueryProcessSegmentGroupStatistics@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@GW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_GROUP_INFORMATION@@@Z
 *     ?VidSchQueryProcessAdapterStatistics@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_ADAPTER_INFORMATION@@@Z
 *     ?VidSchQueryProcessStatistics@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_INFORMATION@@@Z
 *     ?VidSchQueryProcessVidPnSourceStatistics@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@IPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_VIDPNSOURCE_INFORMATION@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall QueryProcessStatistics(
        struct _D3DKMT_QUERYSTATISTICS *a1,
        struct DXGADAPTER *a2,
        struct DXGPROCESS *a3)
{
  struct _KTHREAD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int ProcessStatistics; // eax
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ebp
  unsigned __int16 v16; // r14
  __int64 v17; // rbx
  __int64 v18; // r15
  __int64 v19; // rsi
  int ProcessAdapterStatistics; // edi
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned int v24; // ebp
  __int64 v25; // rbx
  __int64 v26; // r14
  __int64 v27; // rsi
  __int64 v28; // r10
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r9
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r10
  struct _D3DKMT_QUERYSTATISTICS_PROCESS_INFORMATION *v36; // rbp
  unsigned __int16 v37; // r8
  struct _D3DKMT_QUERYSTATISTICS_PROCESS_ADAPTER_INFORMATION *v38; // rbp
  unsigned int v39; // r9d
  unsigned __int16 v40; // r8

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5920;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pQueryStatistics", 5920LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 || !*((_QWORD *)a2 + 405) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5921;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAdapter && pAdapter->IsRenderAdapter()",
      5921LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5923;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 5923LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = (struct _KTHREAD *)*((_QWORD *)a3 + 16);
  if ( v6 != KeGetCurrentThread() && a3 != DXGPROCESS::GetCurrent((__int64)v6, (__int64)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5924;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pProcess->IsMutexOwner() || pProcess == DXGPROCESS::GetCurrent()",
      5924LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v7 = *(int *)a1;
  if ( (_DWORD)v7 == 19 )
  {
    v13 = *((_QWORD *)a2 + 405);
    v14 = *((_QWORD *)a3 + 8);
    v15 = *((unsigned __int16 *)a1 + 401);
    v16 = *((_WORD *)a1 + 400);
    v17 = *(_QWORD *)(v13 + 736);
    v18 = *(_QWORD *)(v13 + 744);
    if ( v14 )
    {
      v19 = *(_QWORD *)(v14 + 8LL * (unsigned int)(*(_DWORD *)v17 - 1) + 16);
      if ( v19 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)(v17 + 8)
                                                                                                 + 752LL))(
                               v18,
                               v16,
                               v15,
                               v19,
                               (char *)a1 + 24);
      }
    }
    else
    {
      v19 = 0LL;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1388;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1388LL, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)(v17 + 8)
                                                                                             + 752LL))(
                           v18,
                           v16,
                           v15,
                           v19,
                           (char *)a1 + 24);
  }
  if ( (_DWORD)v7 == 4 )
  {
    v8 = *((_QWORD *)a2 + 405);
    v9 = *((_QWORD *)a3 + 8);
    v10 = *(_QWORD *)(v8 + 760);
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 8LL * (unsigned int)(*(_DWORD *)v10 - 1));
    }
    else
    {
      v11 = 0LL;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)(v10 + 8)
                                                                                            + 312LL))(
                           *(_QWORD *)(v8 + 768),
                           0LL,
                           *((unsigned int *)a1 + 200),
                           v11,
                           (char *)a1 + 24);
  }
  else
  {
    switch ( (int)v7 )
    {
      case 1:
        v32 = *((_QWORD *)a2 + 405);
        v33 = *((_QWORD *)a3 + 8);
        v34 = *(_QWORD *)(v32 + 760);
        if ( v33 )
        {
          v35 = *(_QWORD *)(v33 + 8LL * (unsigned int)(*(_DWORD *)v34 - 1));
        }
        else
        {
          v35 = 0LL;
        }
        v36 = (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24);
        ProcessAdapterStatistics = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)(v34 + 8) + 288LL))(
                                     *(_QWORD *)(v32 + 768),
                                     v35,
                                     (char *)a1 + 24);
        if ( ProcessAdapterStatistics < 0 )
        {
          return (unsigned int)ProcessAdapterStatistics;
        }
        ProcessStatistics = VIDSCH_EXPORT::VidSchQueryProcessStatistics(
                              *(VIDSCH_EXPORT **)(*((_QWORD *)a2 + 405) + 736LL),
                              *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)a2 + 405) + 744LL),
                              a3,
                              v36);
        break;
      case 2:
        v37 = 0;
        goto LABEL_41;
      case 6:
        v22 = *((_QWORD *)a2 + 405);
        v23 = *((_QWORD *)a3 + 8);
        v24 = *((_DWORD *)a1 + 200);
        v25 = *(_QWORD *)(v22 + 736);
        v26 = *(_QWORD *)(v22 + 744);
        if ( v23 )
        {
          v27 = *(_QWORD *)(v23 + 8LL * (unsigned int)(*(_DWORD *)v25 - 1) + 16);
          if ( v27 )
          {
            goto LABEL_24;
          }
        }
        else
        {
          v27 = 0LL;
        }
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1388;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidSchProcess", 1388LL, 0LL, 0LL, 0LL, 0LL);
LABEL_24:
        ProcessStatistics = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, char *))(*(_QWORD *)(v25 + 8)
                                                                                                 + 752LL))(
                              v26,
                              0xFFFFLL,
                              v24,
                              v27,
                              (char *)a1 + 24);
        break;
      case 8:
        ProcessStatistics = VIDSCH_EXPORT::VidSchQueryProcessVidPnSourceStatistics(
                              *(VIDSCH_EXPORT **)(*((_QWORD *)a2 + 405) + 736LL),
                              *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)a2 + 405) + 744LL),
                              *((_DWORD *)a1 + 200),
                              a3,
                              (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24));
        break;
      case 9:
        v39 = *((_DWORD *)a1 + 200);
        v40 = 0;
        goto LABEL_46;
      case 13:
        v37 = *((_WORD *)a1 + 400);
LABEL_41:
        v38 = (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24);
        ProcessAdapterStatistics = VIDMM_EXPORT::VidMmQueryProcessAdapterStatistics(
                                     *(VIDMM_EXPORT **)(*((_QWORD *)a2 + 405) + 760LL),
                                     *(struct VIDMM_GLOBAL **)(*((_QWORD *)a2 + 405) + 768LL),
                                     v37,
                                     a3,
                                     (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24));
        if ( ProcessAdapterStatistics < 0 )
        {
          return (unsigned int)ProcessAdapterStatistics;
        }
        ProcessStatistics = VIDSCH_EXPORT::VidSchQueryProcessAdapterStatistics(
                              *(VIDSCH_EXPORT **)(*((_QWORD *)a2 + 405) + 736LL),
                              *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)a2 + 405) + 744LL),
                              a3,
                              v38);
        break;
      case 14:
        v28 = *((_QWORD *)a2 + 405);
        v29 = *((_QWORD *)a3 + 8);
        v30 = *(_QWORD *)(v28 + 760);
        if ( v29 )
        {
          v31 = *(_QWORD *)(v29 + 8LL * (unsigned int)(*(_DWORD *)v30 - 1));
        }
        else
        {
          v31 = 0LL;
        }
        ProcessStatistics = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, char *))(*(_QWORD *)(v30 + 8)
                                                                                               + 312LL))(
                              *(_QWORD *)(v28 + 768),
                              *((unsigned __int16 *)a1 + 400),
                              *((unsigned __int16 *)a1 + 401),
                              v31,
                              (char *)a1 + 24);
        break;
      case 15:
        v39 = *((unsigned __int16 *)a1 + 401);
        v40 = *((_WORD *)a1 + 400);
LABEL_46:
        ProcessStatistics = VIDMM_EXPORT::VidMmQueryProcessSegmentGroupStatistics(
                              *(VIDMM_EXPORT **)(*((_QWORD *)a2 + 405) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*((_QWORD *)a2 + 405) + 768LL),
                              v40,
                              v39,
                              a3,
                              (struct _D3DKMT_QUERYSTATISTICS *)((char *)a1 + 24));
        break;
      default:
        ProcessAdapterStatistics = -1073741811;
        WdLogSingleEntry1(3LL, v7);
        WdLogGlobalForLineNumber = 6058;
        return (unsigned int)ProcessAdapterStatistics;
    }
  }
  return ProcessStatistics;
}
