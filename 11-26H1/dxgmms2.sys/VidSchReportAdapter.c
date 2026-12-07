/*
 * XREFs of VidSchReportAdapter
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0ppqpttqpqp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     McTemplateK0pqqttttqq_EtwWriteTransfer
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSchedulerNodeToDriverNode
 */

__int64 __fastcall VidSchReportAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // r15
  __int64 v8; // r13
  unsigned int i; // r14d
  __int64 v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rsi
  int v13; // r12d
  unsigned int v14; // edx
  int v15; // r9d
  char v16; // r10
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned int j; // r14d
  __int64 v21; // rsi
  char v22; // al
  unsigned int v23; // edx
  __int64 v24; // r8
  int v25; // eax
  int v26; // r9d
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned int v30; // r14d
  __int64 v31; // rcx
  _QWORD *v32; // rsi
  char v33; // al
  unsigned int v34; // edx
  __int64 v35; // r8
  int v36; // eax
  int v37; // r9d
  __int64 v38; // rcx
  unsigned int k; // esi
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r9
  __int64 v43; // [rsp+20h] [rbp-59h]
  __int64 v44; // [rsp+28h] [rbp-51h]
  __int64 v45; // [rsp+30h] [rbp-49h]
  __int64 v46; // [rsp+38h] [rbp-41h]
  __int64 v47; // [rsp+40h] [rbp-39h]
  __int64 v48; // [rsp+48h] [rbp-31h]
  __int64 v49; // [rsp+50h] [rbp-29h]
  __int64 v50; // [rsp+58h] [rbp-21h]
  __int64 v51; // [rsp+E8h] [rbp+6Fh]

  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2193;
    DxgkLogInternalTriageEvent(
      v4,
      0x40000LL,
      v5,
      (__int64)L"NULL pointer in pVidSchGlobal, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a1 + 264);
  if ( v7 && bTracingEnabled && (byte_14008C2C1 & 8) != 0 )
  {
    HIDWORD(v49) = 0;
    v45 = *(_QWORD *)(a1 + 264);
    McTemplateK0ppqpttqpqp_EtwWriteTransfer(
      (*(_DWORD *)(v7 + 56) >> 1) & 1,
      &EventReportDevice,
      a3,
      0LL,
      *(_QWORD *)(a1 + 16));
  }
  v8 = *(_QWORD *)(a1 + 320);
  v51 = v8;
  if ( v8 && bTracingEnabled && (byte_14008C2C1 & 8) != 0 )
  {
    HIDWORD(v49) = 0;
    v45 = *(_QWORD *)(a1 + 320);
    McTemplateK0ppqpttqpqp_EtwWriteTransfer(
      (*(_DWORD *)(v8 + 56) >> 1) & 1,
      &EventReportDevice,
      a3,
      0LL,
      *(_QWORD *)(a1 + 16));
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 88); ++i )
  {
    v10 = *(_QWORD *)(a1 + 696);
    a3 = *(unsigned int *)(a1 + 768);
    a2 = i;
    v11 = (_QWORD *)(v10 + 8LL * i);
    if ( i >= (unsigned int)a3 )
    {
      v11 = *(_QWORD **)(a1 + 696);
    }
    if ( *v11 )
    {
      if ( i < (unsigned int)a3 )
      {
        v10 += 8LL * i;
      }
      v12 = *(_QWORD *)(*(_QWORD *)v10 + 32LL);
      if ( v12 )
      {
        if ( bTracingEnabled )
        {
          v13 = 1 << VidSchiSchedulerNodeToDriverEngine(a1, *(_DWORD *)(v12 + 88));
          a2 = (unsigned int)VidSchiSchedulerNodeToDriverNode(a1, v14);
          if ( (byte_14008C2C1 & 8) != 0 )
          {
            v17 = v15 != 0 ? 5 : 1;
            LODWORD(v50) = v17 | (2 * (v16 & 1));
            LODWORD(v49) = 0;
            LODWORD(v48) = 0;
            LODWORD(v47) = 0;
            LODWORD(v46) = 0;
            LODWORD(v45) = 0;
            LODWORD(v44) = v13;
            LODWORD(v43) = a2;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v17,
              (const EVENT_DESCRIPTOR *)" ",
              a3,
              v7,
              v43,
              v44,
              v45,
              v46,
              v47,
              v48,
              v49,
              v50,
              v12);
          }
        }
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          v18 = *(unsigned int *)(v12 + 136);
          if ( (unsigned int)v18 > 2 && (unsigned int)(v18 - 5) >= 2 )
          {
            v18 = 1LL;
          }
          v19 = *(_QWORD *)(v12 + 56);
          if ( !v19 || (*(_DWORD *)(v12 + 112) & 0x40) != 0 )
          {
            v19 = v12;
          }
          LODWORD(v50) = v18;
          LODWORD(v49) = *(_DWORD *)(v12 + 132);
          LODWORD(v48) = *(unsigned __int8 *)(a1 + 7078);
          LODWORD(v47) = *(unsigned __int8 *)(a1 + 7080);
          LODWORD(v46) = *(unsigned __int8 *)(a1 + 7079);
          LODWORD(v45) = *(unsigned __int8 *)(a1 + 7077);
          LODWORD(v44) = *(_DWORD *)(v12 + 412);
          LODWORD(v43) = *(_DWORD *)(v12 + 408);
          McTemplateK0pqqttttqq_EtwWriteTransfer(
            (unsigned int)v49,
            v18,
            *(unsigned __int8 *)(a1 + 7078),
            v19,
            v43,
            v44,
            v45,
            v46,
            v47,
            v48,
            v49,
            v50);
        }
      }
    }
  }
  if ( *(_QWORD *)(a1 + 328) )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 84); ++j )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 328) + 8LL * j);
      if ( v21 )
      {
        if ( bTracingEnabled )
        {
          v22 = VidSchiSchedulerNodeToDriverEngine(a1, *(_DWORD *)(v21 + 88));
          v25 = VidSchiSchedulerNodeToDriverNode(a1, v23, v24, (unsigned int)(1 << v22));
          v27 = *(_QWORD *)(v21 + 104);
          a2 = (2 * ((*(_DWORD *)(v27 + 56) >> 4) & 1)) | 1u;
          if ( (byte_14008C2C1 & 8) != 0 )
          {
            LODWORD(v50) = (2 * ((*(_DWORD *)(v27 + 56) >> 4) & 1)) | 1;
            LODWORD(v49) = 0;
            LODWORD(v48) = 0;
            LODWORD(v47) = 0;
            LODWORD(v46) = 0;
            LODWORD(v45) = 0;
            LODWORD(v44) = v26;
            LODWORD(v43) = v25;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v27,
              (const EVENT_DESCRIPTOR *)" ",
              a3,
              v8,
              v43,
              v44,
              v45,
              v46,
              v47,
              v48,
              v49,
              v50,
              v21);
          }
        }
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          v28 = *(unsigned int *)(v21 + 136);
          if ( (unsigned int)v28 > 2 && (unsigned int)(v28 - 5) >= 2 )
          {
            v28 = 1LL;
          }
          v29 = *(_QWORD *)(v21 + 56);
          if ( !v29 || (*(_DWORD *)(v21 + 112) & 0x40) != 0 )
          {
            v29 = v21;
          }
          LODWORD(v50) = v28;
          LODWORD(v49) = *(_DWORD *)(v21 + 132);
          LODWORD(v48) = *(unsigned __int8 *)(a1 + 7078);
          LODWORD(v47) = *(unsigned __int8 *)(a1 + 7080);
          LODWORD(v46) = *(unsigned __int8 *)(a1 + 7079);
          LODWORD(v45) = *(unsigned __int8 *)(a1 + 7077);
          LODWORD(v44) = *(_DWORD *)(v21 + 412);
          LODWORD(v43) = *(_DWORD *)(v21 + 408);
          McTemplateK0pqqttttqq_EtwWriteTransfer(
            (unsigned int)v49,
            v28,
            *(unsigned __int8 *)(a1 + 7078),
            v29,
            v43,
            v44,
            v45,
            v46,
            v47,
            v48,
            v49,
            v50);
        }
      }
      v8 = v51;
    }
  }
  if ( *(_QWORD *)(a1 + 336) )
  {
    v30 = 0;
    if ( *(_DWORD *)(a1 + 84) )
    {
      while ( 1 )
      {
        v31 = v30;
        v32 = *(_QWORD **)(*(_QWORD *)(a1 + 336) + 8LL * v30);
        if ( v32 )
        {
          if ( !bTracingEnabled )
          {
            goto LABEL_51;
          }
          v33 = VidSchiSchedulerNodeToDriverEngine(a1, *(unsigned __int16 *)(v32[2] + 4LL));
          v36 = VidSchiSchedulerNodeToDriverNode(a1, v34, v35, (unsigned int)(1 << v33));
          v38 = v32[1];
          a2 = (2 * ((*(_DWORD *)(v38 + 56) >> 4) & 1)) | 1u;
          if ( (byte_14008C2C1 & 8) != 0 )
          {
            break;
          }
        }
LABEL_53:
        if ( ++v30 >= *(_DWORD *)(a1 + 84) )
        {
          goto LABEL_54;
        }
      }
      LODWORD(v50) = (2 * ((*(_DWORD *)(v38 + 56) >> 4) & 1)) | 1;
      LODWORD(v49) = 0;
      LODWORD(v48) = 0;
      LODWORD(v47) = 0;
      LODWORD(v46) = 0;
      LODWORD(v45) = 0;
      LODWORD(v44) = v37;
      LODWORD(v43) = v36;
      McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
        v38,
        (const EVENT_DESCRIPTOR *)" ",
        a3,
        v51,
        v43,
        v44,
        v45,
        v46,
        v47,
        v48,
        v49,
        v50,
        v32);
LABEL_51:
      if ( (byte_14008C2C1 & 8) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(v31, a2, a3, v32, v32, v32[6], v32[4]);
      }
      goto LABEL_53;
    }
  }
LABEL_54:
  if ( *(_QWORD *)(a1 + 344) )
  {
    for ( k = 0; k < *(_DWORD *)(a1 + 84); ++k )
    {
      v40 = *(_QWORD *)(*(_QWORD *)(a1 + 344) + 8LL * k);
      if ( v40 && bTracingEnabled )
      {
        v41 = *(_QWORD *)(v40 + 40);
        v42 = *(_QWORD *)(v41 + 24);
        if ( !v42 || (*(_DWORD *)(v41 + 56) & 0x40) != 0 )
        {
          v42 = *(_QWORD *)(v40 + 40);
        }
        if ( (byte_14008C2C1 & 8) != 0 )
        {
          McTemplateK0ppp_EtwWriteTransfer(v41, &EventReportHwQueue, a3, v42, 0LL, v40);
        }
      }
    }
  }
  return 0LL;
}
