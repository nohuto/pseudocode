/*
 * XREFs of StorpTelemetrySendUnitNvmeHealthInfo
 * Callers:
 *     StorpDeviceHealthWorkItemRoutine
 * Callees:
 *     McTemplateK0quuujjzsszstxqqbr14uhqbr18_EtwWriteTransfer
 *     RaidAllocatePool
 *     StorpTelemetryNvmeGetLogPage
 *     StorpTelemetryNvmeHealthCriticalInfo
 *     StorpTelemetryNvmeHealthInfo
 */

void __fastcall StorpTelemetrySendUnitNvmeHealthInfo(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // r15
  unsigned __int16 v3; // di
  __int16 v4; // r13
  __int64 v5; // rsi
  __int64 v6; // r12
  unsigned int *Pool; // rbx
  int *v8; // rax
  int *v9; // rbx
  NTSTATUS LogPage; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // r11
  __int64 v14; // r10
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edx
  unsigned int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  bool v24; // cl
  const wchar_t *v25; // rbx
  const wchar_t *v26; // r10
  const wchar_t *v27; // rdx
  const wchar_t *v28; // rdx
  _BYTE *v29; // r12
  _BYTE *v30; // rdx
  __int64 v31; // rax
  const char *v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  const char *v35; // rsi
  __int64 v36; // [rsp+C0h] [rbp-80h]
  __int64 v37; // [rsp+C8h] [rbp-78h]
  __int64 v38; // [rsp+D0h] [rbp-70h]
  int *v39; // [rsp+E0h] [rbp-60h]
  PVOID P; // [rsp+E8h] [rbp-58h]
  char v42; // [rsp+158h] [rbp+18h]
  char v43; // [rsp+160h] [rbp+20h]
  unsigned __int16 v44; // [rsp+168h] [rbp+28h]

  v1 = a1;
  v36 = 0LL;
  v2 = 0LL;
  v44 = 0;
  v3 = 0;
  v4 = 0;
  v43 = 0;
  v5 = 0LL;
  v39 = 0LL;
  v6 = 0LL;
  v42 = 0;
  v38 = 0LL;
  v37 = 0LL;
  Pool = (unsigned int *)RaidAllocatePool(POOL_FLAG_PAGED, 0x230uLL, 0x65546152u, *(void **)(a1 + 8));
  P = Pool;
  if ( Pool && StorpTelemetryNvmeGetLogPage(*(PDEVICE_OBJECT *)(v1 + 8), 2, 0x200u, (int *)Pool, 0x230u) >= 0 )
  {
    v44 = 216;
    v36 = (__int64)Pool + Pool[6] + 8;
    v38 = *(_QWORD *)(v36 + 48);
    v37 = *(_QWORD *)(v36 + 56);
    v43 = *(_BYTE *)(v1 + 2124);
    *(_BYTE *)(v1 + 2124) = *(_BYTE *)v36;
  }
  if ( (*(_DWORD *)(v1 + 2120) & 8) == 0 )
  {
    v8 = (int *)RaidAllocatePool(POOL_FLAG_PAGED, 0x230uLL, 0x65546152u, *(void **)(v1 + 8));
    v39 = v8;
    v9 = v8;
    if ( v8 )
    {
      LogPage = StorpTelemetryNvmeGetLogPage(*(PDEVICE_OBJECT *)(v1 + 8), 192, 0x200u, v8, 0x230u);
      if ( LogPage >= 0 )
      {
        v42 = -64;
        v2 = (__int64)v9 + (unsigned int)v9[6] + 8;
        if ( *(_BYTE *)(v2 + 509) )
        {
          v11 = *(_QWORD *)(v2 + 496) + 0x5B0D4015D7EF503BLL;
          if ( *(_QWORD *)(v2 + 496) == 0xA4F2BFEA2810AFC5uLL )
          {
            v11 = *(_QWORD *)(v2 + 504) + 0x502AEB368390B064LL;
          }
          if ( !v11 )
          {
            v4 = *(_WORD *)(v2 + 494);
            if ( v4 == 2 || v4 == 3 )
            {
              v3 = 494;
              goto LABEL_18;
            }
          }
        }
        else
        {
          v4 = *(_WORD *)(v2 + 510);
          if ( !v4 )
          {
            v3 = 55;
LABEL_18:
            v5 = *(_QWORD *)v2;
            v6 = *(_QWORD *)(v2 + 8);
            goto LABEL_23;
          }
          if ( v4 == 1 )
          {
            v3 = 88;
            goto LABEL_18;
          }
        }
        v3 = *((_WORD *)v9 + 14);
        v4 = -1;
        goto LABEL_23;
      }
      if ( LogPage != STATUS_INSUFFICIENT_RESOURCES )
      {
        v12 = *(_DWORD *)(v1 + 2120);
        if ( (v12 & 1) == 0 )
        {
          *(_DWORD *)(v1 + 2120) = v12 | 8;
        }
      }
    }
  }
LABEL_23:
  v13 = v36;
  if ( v36 || v2 )
  {
    v14 = *(_QWORD *)(v1 + 2416);
    v15 = 0LL;
    v16 = 0LL;
    if ( v14 )
    {
      v17 = 0;
      if ( g_RaidNumberProcessors )
      {
        do
        {
          v18 = v17++;
          v19 = dword_140178110 * v18;
          v15 += *(_QWORD *)(v19 + v14 + 16);
          v16 += *(_QWORD *)(v19 + v14 + 24);
        }
        while ( v17 < g_RaidNumberProcessors );
        v1 = a1;
      }
      v13 = v36;
    }
    v20 = *(_QWORD *)(v1 + 3336);
    v21 = *(_QWORD *)(v1 + 3344);
    *(_QWORD *)(v1 + 3336) = v15;
    v22 = v15 - v20;
    *(_QWORD *)(v1 + 3344) = v16;
    v23 = v16 - v21;
    if ( g_StorpTraceLoggingCriticalEventEnabledSetByRegistry == 1 && !g_StorpTraceLoggingCriticalEventEnabled
      || g_StorpTraceLoggingCriticalEventsLogged >= (unsigned int)g_StorpTraceLoggingCriticalEventMaximum )
    {
      v24 = 0;
    }
    else
    {
      if ( (*(_DWORD *)(v1 + 2120) & 0x20) != 0 )
      {
        g_StorpTraceLoggingCriticalEventEnabled = -1;
      }
      if ( *(_BYTE *)(v1 + 2124) )
      {
        g_StorpTraceLoggingCriticalEventEnabled = -1;
      }
      if ( (*(_BYTE *)(v1 + 506) & 2) != 0 )
      {
        g_StorpTraceLoggingCriticalEventEnabled = -1;
      }
      v24 = g_StorpTraceLoggingCriticalEventEnabled != 0;
    }
    v25 = (const wchar_t *)&unk_1401572D4;
    v26 = *(const wchar_t **)(*(_QWORD *)(v1 + 24) + 5144LL);
    if ( v24 )
    {
      ++g_StorpTraceLoggingCriticalEventsLogged;
      v27 = (const wchar_t *)&unk_1401572D4;
      if ( v26 )
      {
        v27 = v26;
      }
      StorpTelemetryNvmeHealthCriticalInfo(v1, v27, v13, v44, v42, v4, v2, v3, v22, v23, v38, v37, v5, v6);
    }
    else
    {
      v28 = (const wchar_t *)&unk_1401572D4;
      if ( v26 )
      {
        v28 = *(const wchar_t **)(*(_QWORD *)(v1 + 24) + 5144LL);
      }
      StorpTelemetryNvmeHealthInfo(v1, v28, v13, v44, v42, v4, v2, v3, v22, v23, v38, v37, v5, v6);
    }
    v29 = (_BYTE *)(v1 + 2125);
    if ( *(_BYTE *)(v1 + 2125) )
    {
      if ( *(_BYTE *)(v1 + 2124) == v43 )
      {
        goto LABEL_64;
      }
      v30 = (_BYTE *)(v1 + 2125);
    }
    else
    {
      v30 = (_BYTE *)(v1 + 2125);
    }
    v31 = *(_QWORD *)(v1 + 160);
    if ( v31 )
    {
      v32 = (const char *)(v31 + 90);
      v29 = v30;
    }
    else
    {
      v33 = *(_QWORD *)(v1 + 152);
      if ( !v33
        || (v29 = v30,
            v32 = (const char *)(v33 + 41),
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 24) + 608LL) + 184LL) & 0x40) == 0) )
      {
        v32 = 0LL;
      }
    }
    if ( (byte_1401784B4 & 0x40) != 0 )
    {
      v34 = *(_QWORD *)(v1 + 24);
      v35 = (const char *)&dword_14015881C;
      if ( v32 )
      {
        v35 = v32;
      }
      if ( *(_QWORD *)(v34 + 5144) )
      {
        v25 = *(const wchar_t **)(v34 + 5144);
      }
      McTemplateK0quuujjzsszstxqqbr14uhqbr18_EtwWriteTransfer(
        v44,
        *(unsigned __int8 *)(v1 + 2124),
        *(_BYTE *)(v1 + 506) & 1,
        *(_DWORD *)(v34 + 56),
        *(_BYTE *)(v1 + 104),
        *(_BYTE *)(v1 + 105),
        *(_BYTE *)(v1 + 106),
        v1 + 2104,
        v34 + 5128,
        *(const wchar_t **)(v34 + 4784),
        (const char *)(v1 + 168),
        (const char *)(v1 + 177),
        v25,
        v35,
        *(_BYTE *)(v1 + 506) & 1,
        g_SystemUptime_s,
        *(_BYTE *)(v1 + 2124),
        v44,
        v36,
        v42,
        v4,
        v3,
        v2);
    }
    *v29 = 0;
  }
LABEL_64:
  if ( P )
  {
    ExFreePoolWithTag(P, 'eTaR');
  }
  if ( v39 )
  {
    ExFreePoolWithTag(v39, 'eTaR');
  }
}
