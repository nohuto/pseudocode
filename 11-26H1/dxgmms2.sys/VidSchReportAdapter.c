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
  unsigned int v22; // edx
  int v23; // eax
  int v24; // r9d
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned int v28; // r14d
  __int64 v29; // rcx
  _QWORD *v30; // rsi
  unsigned int v31; // edx
  int v32; // eax
  int v33; // r9d
  __int64 v34; // rcx
  unsigned int k; // esi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // [rsp+20h] [rbp-59h]
  __int64 v40; // [rsp+28h] [rbp-51h]
  __int64 v41; // [rsp+30h] [rbp-49h]
  __int64 v42; // [rsp+38h] [rbp-41h]
  __int64 v43; // [rsp+40h] [rbp-39h]
  __int64 v44; // [rsp+48h] [rbp-31h]
  __int64 v45; // [rsp+50h] [rbp-29h]
  __int64 v46; // [rsp+58h] [rbp-21h]
  __int64 v47; // [rsp+E8h] [rbp+6Fh]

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
    HIDWORD(v45) = 0;
    v41 = *(_QWORD *)(a1 + 264);
    McTemplateK0ppqpttqpqp_EtwWriteTransfer(
      (*(_DWORD *)(v7 + 56) >> 1) & 1,
      &EventReportDevice,
      a3,
      0LL,
      *(_QWORD *)(a1 + 16));
  }
  v8 = *(_QWORD *)(a1 + 320);
  v47 = v8;
  if ( v8 && bTracingEnabled && (byte_14008C2C1 & 8) != 0 )
  {
    HIDWORD(v45) = 0;
    v41 = *(_QWORD *)(a1 + 320);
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
            LODWORD(v46) = v17 | (2 * (v16 & 1));
            LODWORD(v45) = 0;
            LODWORD(v44) = 0;
            LODWORD(v43) = 0;
            LODWORD(v42) = 0;
            LODWORD(v41) = 0;
            LODWORD(v40) = v13;
            LODWORD(v39) = a2;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v17,
              (const EVENT_DESCRIPTOR *)" ",
              a3,
              v7,
              v39,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45,
              v46,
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
          LODWORD(v46) = v18;
          LODWORD(v45) = *(_DWORD *)(v12 + 132);
          LODWORD(v44) = *(unsigned __int8 *)(a1 + 7078);
          LODWORD(v43) = *(unsigned __int8 *)(a1 + 7080);
          LODWORD(v42) = *(unsigned __int8 *)(a1 + 7079);
          LODWORD(v41) = *(unsigned __int8 *)(a1 + 7077);
          LODWORD(v40) = *(_DWORD *)(v12 + 412);
          LODWORD(v39) = *(_DWORD *)(v12 + 408);
          McTemplateK0pqqttttqq_EtwWriteTransfer(
            (unsigned int)v45,
            v18,
            *(unsigned __int8 *)(a1 + 7078),
            v19,
            v39,
            v40,
            v41,
            v42,
            v43,
            v44,
            v45,
            v46);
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
          VidSchiSchedulerNodeToDriverEngine(a1, *(_DWORD *)(v21 + 88));
          v23 = VidSchiSchedulerNodeToDriverNode(a1, v22);
          v25 = *(_QWORD *)(v21 + 104);
          a2 = (2 * ((*(_DWORD *)(v25 + 56) >> 4) & 1)) | 1u;
          if ( (byte_14008C2C1 & 8) != 0 )
          {
            LODWORD(v46) = (2 * ((*(_DWORD *)(v25 + 56) >> 4) & 1)) | 1;
            LODWORD(v45) = 0;
            LODWORD(v44) = 0;
            LODWORD(v43) = 0;
            LODWORD(v42) = 0;
            LODWORD(v41) = 0;
            LODWORD(v40) = v24;
            LODWORD(v39) = v23;
            McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
              v25,
              (const EVENT_DESCRIPTOR *)" ",
              a3,
              v8,
              v39,
              v40,
              v41,
              v42,
              v43,
              v44,
              v45,
              v46,
              v21);
          }
        }
        if ( (byte_14008C2C1 & 1) != 0 )
        {
          v26 = *(unsigned int *)(v21 + 136);
          if ( (unsigned int)v26 > 2 && (unsigned int)(v26 - 5) >= 2 )
          {
            v26 = 1LL;
          }
          v27 = *(_QWORD *)(v21 + 56);
          if ( !v27 || (*(_DWORD *)(v21 + 112) & 0x40) != 0 )
          {
            v27 = v21;
          }
          LODWORD(v46) = v26;
          LODWORD(v45) = *(_DWORD *)(v21 + 132);
          LODWORD(v44) = *(unsigned __int8 *)(a1 + 7078);
          LODWORD(v43) = *(unsigned __int8 *)(a1 + 7080);
          LODWORD(v42) = *(unsigned __int8 *)(a1 + 7079);
          LODWORD(v41) = *(unsigned __int8 *)(a1 + 7077);
          LODWORD(v40) = *(_DWORD *)(v21 + 412);
          LODWORD(v39) = *(_DWORD *)(v21 + 408);
          McTemplateK0pqqttttqq_EtwWriteTransfer(
            (unsigned int)v45,
            v26,
            *(unsigned __int8 *)(a1 + 7078),
            v27,
            v39,
            v40,
            v41,
            v42,
            v43,
            v44,
            v45,
            v46);
        }
      }
      v8 = v47;
    }
  }
  if ( *(_QWORD *)(a1 + 336) )
  {
    v28 = 0;
    if ( *(_DWORD *)(a1 + 84) )
    {
      while ( 1 )
      {
        v29 = v28;
        v30 = *(_QWORD **)(*(_QWORD *)(a1 + 336) + 8LL * v28);
        if ( v30 )
        {
          if ( !bTracingEnabled )
          {
            goto LABEL_51;
          }
          VidSchiSchedulerNodeToDriverEngine(a1, *(unsigned __int16 *)(v30[2] + 4LL));
          v32 = VidSchiSchedulerNodeToDriverNode(a1, v31);
          v34 = v30[1];
          a2 = (2 * ((*(_DWORD *)(v34 + 56) >> 4) & 1)) | 1u;
          if ( (byte_14008C2C1 & 8) != 0 )
          {
            break;
          }
        }
LABEL_53:
        if ( ++v28 >= *(_DWORD *)(a1 + 84) )
        {
          goto LABEL_54;
        }
      }
      LODWORD(v46) = (2 * ((*(_DWORD *)(v34 + 56) >> 4) & 1)) | 1;
      LODWORD(v45) = 0;
      LODWORD(v44) = 0;
      LODWORD(v43) = 0;
      LODWORD(v42) = 0;
      LODWORD(v41) = 0;
      LODWORD(v40) = v33;
      LODWORD(v39) = v32;
      McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
        v34,
        (const EVENT_DESCRIPTOR *)" ",
        a3,
        v47,
        v39,
        v40,
        v41,
        v42,
        v43,
        v44,
        v45,
        v46,
        v30);
LABEL_51:
      if ( (byte_14008C2C1 & 8) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(v29, a2, a3, v30, v30, v30[6], v30[4]);
      }
      goto LABEL_53;
    }
  }
LABEL_54:
  if ( *(_QWORD *)(a1 + 344) )
  {
    for ( k = 0; k < *(_DWORD *)(a1 + 84); ++k )
    {
      v36 = *(_QWORD *)(*(_QWORD *)(a1 + 344) + 8LL * k);
      if ( v36 && bTracingEnabled )
      {
        v37 = *(_QWORD *)(v36 + 40);
        v38 = *(_QWORD *)(v37 + 24);
        if ( !v38 || (*(_DWORD *)(v37 + 56) & 0x40) != 0 )
        {
          v38 = *(_QWORD *)(v36 + 40);
        }
        if ( (byte_14008C2C1 & 8) != 0 )
        {
          McTemplateK0ppp_EtwWriteTransfer(v37, &EventReportHwQueue, a3, v38, 0LL, v36);
        }
      }
    }
  }
  return 0LL;
}
