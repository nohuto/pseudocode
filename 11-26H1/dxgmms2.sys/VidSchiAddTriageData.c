/*
 * XREFs of ?VidSchiAddTriageData@@YAXPEAU_KBUGCHECK_TRIAGE_DUMP_DATA@@PEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 * Callers:
 *     DxgMmsAddTriageData
 * Callees:
 *     <none>
 */

void __fastcall VidSchiAddTriageData(struct _KBUGCHECK_TRIAGE_DUMP_DATA *a1, struct _KTRIAGE_DUMP_DATA_ARRAY *a2)
{
  SIZE_T v4; // r9
  PVOID *v5; // rbx
  PVOID *v6; // r14
  __int64 v7; // rsi
  int v8; // eax
  NTSTATUS v9; // eax
  unsigned int v10; // r12d
  PVOID *v11; // r15
  _QWORD *v12; // rsi
  SIZE_T v13; // r9
  NTSTATUS v14; // eax
  __int64 v15; // r13
  __int64 v16; // rdx
  unsigned int v17; // esi
  NTSTATUS v18; // eax
  __int64 v19; // rsi
  SIZE_T v20; // r9
  NTSTATUS v21; // eax
  ULONG_PTR BugCheckParameter1; // rax
  ULONG_PTR BugCheckParameter2; // rbx
  SIZE_T v24; // r9
  __int64 v25; // rbx
  _QWORD *BugCheckParameter4; // rbx
  NTSTATUS v27; // eax
  SIZE_T v28; // r9
  _QWORD *v29; // rbx
  NTSTATUS v30; // eax
  SIZE_T v31; // r9
  _QWORD *v32; // rbx
  NTSTATUS v33; // eax
  SIZE_T v34; // r9
  _QWORD *v35; // rbx
  NTSTATUS v36; // eax
  SIZE_T v37; // r9
  _QWORD *v38; // rbx
  NTSTATUS v39; // eax
  __int64 v40; // rsi
  NTSTATUS v41; // eax
  __int64 v42; // rsi
  NTSTATUS v43; // eax
  NTSTATUS v44; // eax
  int v45; // [rsp+70h] [rbp+18h]

  v45 = 4;
  if ( !MmIsAddressValid(&gAdapterListHead) )
  {
    return;
  }
  v5 = (PVOID *)gAdapterListHead;
  if ( gAdapterListHead == &gAdapterListHead )
  {
LABEL_29:
    if ( a1->BugCheckCode != 281 || g_DxgMmsBugcheckExportIndex != 1 )
    {
      return;
    }
    BugCheckParameter1 = a1->BugCheckParameter1;
    if ( BugCheckParameter1 == 2 )
    {
      BugCheckParameter4 = (_QWORD *)a1->BugCheckParameter4;
      if ( !BugCheckParameter4 )
      {
        return;
      }
      v27 = KeAddTriageDumpDataBlock(a2, a1->BugCheckParameter4, (PVOID)0xD0, v4);
      if ( v27 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)BugCheckParameter4, 208LL, v27);
        WdLogGlobalForLineNumber = 3179;
      }
      if ( !MmIsAddressValid(BugCheckParameter4) )
      {
        return;
      }
      v29 = (_QWORD *)BugCheckParameter4[6];
      if ( !v29 )
      {
        return;
      }
      v30 = KeAddTriageDumpDataBlock(a2, (ULONG)v29, (PVOID)0x3F0, v28);
      if ( v30 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v29, 1008LL, v30);
        WdLogGlobalForLineNumber = 3179;
      }
      if ( !MmIsAddressValid(v29) )
      {
        return;
      }
      v32 = (_QWORD *)v29[13];
      if ( !v32 )
      {
        return;
      }
      v33 = KeAddTriageDumpDataBlock(a2, (ULONG)v32, (PVOID)0x7C0, v31);
      if ( v33 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v32, 1984LL, v33);
        WdLogGlobalForLineNumber = 3179;
      }
      if ( !MmIsAddressValid(v32) )
      {
        return;
      }
      v35 = (_QWORD *)v32[5];
      if ( !v35 )
      {
        return;
      }
      v36 = KeAddTriageDumpDataBlock(a2, (ULONG)v35, (PVOID)0x1BC0, v34);
      if ( v36 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v35, 7104LL, v36);
        WdLogGlobalForLineNumber = 3179;
      }
      if ( !MmIsAddressValid(v35) )
      {
        return;
      }
      v38 = (_QWORD *)v35[2];
      if ( !v38 )
      {
        return;
      }
      v39 = KeAddTriageDumpDataBlock(a2, (ULONG)v38, (PVOID)0x1490, v37);
      if ( v39 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v38, 5264LL, v39);
        WdLogGlobalForLineNumber = 3179;
      }
      if ( !MmIsAddressValid(v38) )
      {
        return;
      }
      v40 = v38[66];
      if ( v40 )
      {
        v41 = KeAddTriageDumpDataBlock(a2, v38[66], (PVOID)8, v24);
        if ( v41 >= 0 )
        {
          return;
        }
        WdLogSingleEntry3(3LL, v40, 8LL, v41);
        WdLogGlobalForLineNumber = 3179;
      }
      v42 = v38[117];
      if ( v42 )
      {
        v43 = KeAddTriageDumpDataBlock(a2, v38[117], (PVOID)8, v24);
        if ( v43 >= 0 )
        {
          return;
        }
        WdLogSingleEntry3(3LL, v42, 8LL, v43);
        WdLogGlobalForLineNumber = 3179;
      }
      v25 = v38[140];
    }
    else
    {
      if ( BugCheckParameter1 != 40960 )
      {
        return;
      }
      BugCheckParameter2 = a1->BugCheckParameter2;
      if ( !BugCheckParameter2 || !MmIsAddressValid((PVOID)a1->BugCheckParameter2) )
      {
        return;
      }
      v25 = *(_QWORD *)(BugCheckParameter2 + 1128);
    }
    if ( v25 )
    {
      v44 = KeAddTriageDumpDataBlock(a2, v25, (PVOID)8, v24);
      if ( v44 < 0 )
      {
        WdLogSingleEntry3(3LL, v25, 8LL, v44);
        WdLogGlobalForLineNumber = 3179;
      }
    }
    return;
  }
  while ( v5 )
  {
    if ( !MmIsAddressValid(v5) )
    {
      break;
    }
    v6 = v5 - 476;
    v7 = (__int64)*(v5 - 474);
    if ( !v7 || !MmIsAddressValid(*(v5 - 474)) )
    {
      break;
    }
    v8 = *(_DWORD *)(v7 + 444);
    if ( (v8 & 8) == 0 && (v8 & 0x10) == 0 && (v8 & 4) == 0 && (v8 & 0x20) == 0 )
    {
      v9 = KeAddTriageDumpDataBlock(a2, (_DWORD)v5 - 3808, (PVOID)0x1BC0, v4);
      if ( v9 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)(v5 - 476), 7104LL, v9);
        WdLogGlobalForLineNumber = 3179;
      }
      v10 = 0;
      v11 = v6 + 431;
      do
      {
        v12 = *v11;
        if ( *v11 )
        {
          if ( !MmIsAddressValid(*v11) )
          {
            return;
          }
          v14 = KeAddTriageDumpDataBlock(a2, (ULONG)v12, (PVOID)0x144B0, v13);
          if ( v14 < 0 )
          {
            WdLogSingleEntry3(3LL, (__int64)v12, 83120LL, v14);
            WdLogGlobalForLineNumber = 3179;
          }
          v15 = v12[17];
          if ( v15 )
          {
            v16 = v12[17];
            v17 = 112 * *((_DWORD *)v12 + 32);
            v18 = KeAddTriageDumpDataBlock(a2, v16, (PVOID)v17, v4);
            if ( v18 < 0 )
            {
              WdLogSingleEntry3(3LL, v15, v17, v18);
              WdLogGlobalForLineNumber = 3179;
            }
          }
        }
        ++v10;
        ++v11;
      }
      while ( v10 < 2 );
      if ( g_Feature_GraphicsKernel2606BugFixes_Enabled )
      {
        v19 = (__int64)v6[409];
        if ( v19 )
        {
          if ( !MmIsAddressValid(v6[409]) )
          {
            return;
          }
          v21 = KeAddTriageDumpDataBlock(a2, v19, (PVOID)0x4170, v20);
          if ( v21 < 0 )
          {
            WdLogSingleEntry3(3LL, v19, 16752LL, v21);
            WdLogGlobalForLineNumber = 3179;
          }
        }
      }
      if ( !--v45 )
      {
        break;
      }
    }
    v5 = (PVOID *)*v5;
    if ( v5 == &gAdapterListHead )
    {
      goto LABEL_29;
    }
  }
}
