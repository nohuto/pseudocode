/*
 * XREFs of ?DxgkAddDiagnosticInfoIntoReport@@YAJPEAU_WD_DEBUG_REPORT@@PEAU_DEVICE_OBJECT@@PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 * Callers:
 *     ?DxgCreateLiveDumpWithDriverBlob@@YAJPEAU_DEVICE_OBJECT@@K_K111PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 * Callees:
 *     ?TdrCollectBugcheckSecondaryDumpData@@YAKPEAXK_N1@Z
 *     ?TdrFreePool@@YAXPEAX@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DxgkAddDiagnosticInfoIntoReport(
        struct _WD_DEBUG_REPORT *a1,
        struct _DEVICE_OBJECT *a2,
        struct _DXGKARG_COLLECTDIAGNOSTICINFO *a3)
{
  SIZE_T v4; // rdi
  _QWORD *Pool2; // rax
  unsigned int v6; // eax
  int v7; // edi
  unsigned int v8; // r13d
  __int64 v9; // r15
  int v10; // r14d
  SIZE_T v11; // rbp
  unsigned int *v12; // rax
  unsigned int *v13; // rsi
  _DWORD *v14; // r13
  struct _WD_DEBUG_REPORT *v15; // rdi
  const wchar_t *v16; // r9
  bool v17; // cf
  unsigned int *v18; // rdi
  unsigned int *v19; // r14
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r11
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r10
  unsigned int v27; // ebp
  unsigned int v28; // eax
  __int64 v29; // rax
  unsigned int v30; // r15d
  _DWORD *v31; // rax
  unsigned int v32; // r14d
  int v33; // ebx
  _DWORD *v34; // rcx
  int v35; // eax
  unsigned int v36; // r9d
  int v37; // r8d
  __int64 v38; // rax
  __int64 v39; // rbx
  void *v40; // rbx
  unsigned int v42; // [rsp+50h] [rbp-48h]
  unsigned int v43; // [rsp+54h] [rbp-44h]
  _DWORD *Src; // [rsp+58h] [rbp-40h]
  size_t v45; // [rsp+60h] [rbp-38h]
  unsigned int v47; // [rsp+B8h] [rbp+20h]

  if ( !a1 || !a2 || !a3 || !*((_QWORD *)a3 + 28) )
  {
    return 3221225485LL;
  }
  v4 = ((unsigned int)TdrCollectBugcheckSecondaryDumpData(0LL, 0xFFFFFFFF, 1, 0) + 4095) & 0xFFFFF000;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4, 'RDTv');
  Src = Pool2;
  if ( Pool2 )
  {
    v6 = TdrCollectBugcheckSecondaryDumpData(Pool2, v4, 1, 0);
    v7 = *((_DWORD *)a3 + 55);
    v8 = v6;
    v43 = v6;
    v9 = 6LL;
    v10 = v7 != 0 ? 32 : 24;
    v11 = (v7 + (v7 != 0 ? 4463 : 4455)) & 0xFFFFF000;
    v12 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'RDTv');
    v13 = v12;
    if ( v12 )
    {
      v17 = v7 != 0;
      v18 = v12 + 2;
      v12[1] = 0;
      *v12 = v17 + 2;
      v12[2] = v10;
      v19 = v12 + 4;
      v12[3] = 49;
      if ( *((_DWORD *)a3 + 55) )
      {
        v20 = 6LL;
        *v19 = 0;
        v9 = 8LL;
        v13[5] = 1;
        v21 = 12LL;
        v22 = 60LL;
        v23 = 7LL;
        v24 = 10LL;
        v25 = 9LL;
        v26 = 28LL;
      }
      else
      {
        v20 = 4LL;
        v22 = 58LL;
        v21 = 10LL;
        v23 = 5LL;
        v24 = 8LL;
        v25 = 7LL;
        v26 = 26LL;
      }
      v13[v23] = 0;
      v13[v20] = 0;
      v27 = *v18;
      v28 = *((_DWORD *)a3 + 2);
      *(_QWORD *)&v13[v24] = 0LL;
      v13[v25] = 0;
      v13[v9] = v28;
      *(_OWORD *)&v13[v21] = *(_OWORD *)((char *)a3 + 12);
      *(_OWORD *)&v13[v21 + 4] = *(_OWORD *)((char *)a3 + 28);
      *(_OWORD *)&v13[v21 + 8] = *(_OWORD *)((char *)a3 + 44);
      *(_OWORD *)&v13[v21 + 12] = *(_OWORD *)((char *)a3 + 60);
      *(_OWORD *)&v13[v26] = *(_OWORD *)((char *)a3 + 76);
      *(_OWORD *)&v13[v26 + 4] = *(_OWORD *)((char *)a3 + 92);
      *(_OWORD *)&v13[v26 + 8] = *(_OWORD *)((char *)a3 + 108);
      *(_OWORD *)&v13[v26 + 12] = *(_OWORD *)((char *)a3 + 124);
      *(_OWORD *)&v13[v26 + 16] = *(_OWORD *)((char *)a3 + 140);
      *(_OWORD *)&v13[v26 + 20] = *(_OWORD *)((char *)a3 + 156);
      *(_OWORD *)&v13[v26 + 24] = *(_OWORD *)((char *)a3 + 172);
      *(_OWORD *)&v13[v26 + 28] = *(_OWORD *)((char *)a3 + 188);
      if ( *((_DWORD *)a3 + 2) == 3 )
      {
        v29 = *((_QWORD *)a3 + 26);
        if ( v29 )
        {
          if ( *(_DWORD *)v29 == 16 )
          {
            *(_OWORD *)&v13[v22] = *(_OWORD *)v29;
            v13[v22 + 4] = *(_DWORD *)(v29 + 16);
          }
        }
      }
      v30 = v27 + 336;
      if ( *((_DWORD *)a3 + 55) )
      {
        *v19 = v30;
        memmove((char *)v13 + v30, *((const void **)a3 + 28), *((unsigned int *)a3 + 55));
        v30 = v27 + *((_DWORD *)a3 + 55) + 336;
      }
      else
      {
        v19 = v13 + 2;
      }
      v19[2] = v30;
      v11 = (v30 + v8 + 4095) & 0xFFFFF000;
      v31 = ExAllocatePool2(POOL_FLAG_PAGED, v11, 'RDTv');
      v14 = v31;
      if ( v31 )
      {
        v32 = 0;
        v33 = *v13 + *Src;
        v45 = (unsigned int)Src[2];
        v47 = 8 * v33 + 8;
        v42 = *v18;
        memmove(v31, Src, v45);
        v34 = v14 + 2;
        *v14 = v33 + 1;
        v35 = *Src - 1;
        if ( *Src != 1 )
        {
          do
          {
            if ( !v34[1] )
            {
              break;
            }
            *v34 += v47 - v45;
            v34 += 2;
            --v35;
          }
          while ( v35 );
        }
        v36 = v43 - v45;
        v37 = *v13 - 1;
        if ( *v13 != 1 )
        {
          do
          {
            if ( !v18[1] )
            {
              break;
            }
            v38 = *(_QWORD *)v18;
            v18 += 2;
            *(_QWORD *)v34 = v38;
            *v34 += v43 - v45 - v42 + 8 + 8 * v33;
            v34 += 2;
            --v37;
          }
          while ( v37 );
        }
        v39 = v36;
        memmove((char *)v14 + v47, (char *)Src + v45, v36);
        memmove((char *)v14 + v47 + v39, (char *)v13 + v42, v30 - v42);
        v15 = a1;
        if ( (unsigned __int8)WdDbgReportSecondaryData((__int64)a1, (__int64)v14, (unsigned int)v11) )
        {
          v40 = Src;
LABEL_32:
          TdrFreePool(v40);
          TdrFreePool(v13);
          TdrFreePool(v14);
          return v32;
        }
        WdLogSingleEntry0(2LL);
        v11 = 4079LL;
        v16 = L"WdDbgReportSecondaryData returned FALSE for combined blob.";
        WdLogGlobalForLineNumber = 4079;
LABEL_29:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v16, v11, 0LL, 0LL, 0LL, 0LL);
        v40 = Src;
        v32 = -1073741801;
        if ( !(unsigned __int8)WdDbgReportSecondaryData((__int64)v15, (__int64)Src, v43) )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 4090;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"WdDbgReportSecondaryData returned FALSE.",
            4090LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        goto LABEL_32;
      }
      WdLogSingleEntry1(2LL, (unsigned int)v11);
      WdLogGlobalForLineNumber = 4003;
    }
    else
    {
      v14 = 0LL;
      WdLogSingleEntry1(2LL, (v7 + (v7 != 0 ? 4463 : 4455)) & 0xFFFFF000);
      WdLogGlobalForLineNumber = 3918;
    }
    v15 = a1;
    v16 = L"Failed to allocate memory for DxgkAddDiagnosticInfoIntoReport (Size = 0x%I64x)";
    goto LABEL_29;
  }
  WdLogSingleEntry1(6LL, v4);
  WdLogGlobalForLineNumber = 3880;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Out of memory allocating live dump data (size 0x%I64x)",
    v4,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
