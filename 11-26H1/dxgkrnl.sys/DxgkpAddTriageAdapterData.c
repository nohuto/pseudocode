/*
 * XREFs of DxgkpAddTriageAdapterData
 * Callers:
 *     DxgDbgTriageDumpCallback
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DpiAddTriageAdapterData
 */

void __fastcall DxgkpAddTriageAdapterData(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  _KTRIAGE_DUMP_DATA_ARRAY *v4; // rsi
  NTSTATUS v6; // eax
  struct DXGGLOBAL *Global; // rax
  __int64 v8; // rbx
  SIZE_T v9; // r9
  NTSTATUS v10; // eax
  int v11; // r14d
  _QWORD **v12; // r15
  _QWORD *i; // rbx
  SIZE_T v14; // r9
  NTSTATUS v15; // eax
  SIZE_T v16; // r9
  int v17; // eax
  __int64 v18; // rdi
  NTSTATUS v19; // eax
  __int64 v20; // rdi
  NTSTATUS v21; // eax
  __int64 v22; // rdi
  SIZE_T v23; // r9
  NTSTATUS v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rbx
  SIZE_T v27; // r9
  NTSTATUS v28; // eax
  _QWORD *v29; // rbx
  SIZE_T v30; // r9
  NTSTATUS v31; // eax
  _QWORD *v32; // rbx
  SIZE_T v33; // r9
  NTSTATUS v34; // eax
  SIZE_T v35; // r9
  __int64 v36; // rbx
  NTSTATUS v37; // eax

  v4 = KtriageDumpDataArray;
  v6 = KeAddTriageDumpDataBlock(KtriageDumpDataArray, (ULONG)&DXGGLOBAL::m_pGlobal, (PVOID)8, a4);
  if ( v6 < 0 )
  {
    WdLogSingleEntry3(3LL, (__int64)&DXGGLOBAL::m_pGlobal, 8LL, v6);
    WdLogGlobalForLineNumber = 3179;
  }
  Global = DXGGLOBAL::GetGlobal();
  v8 = (__int64)Global;
  if ( Global && MmIsAddressValid(Global) )
  {
    v10 = KeAddTriageDumpDataBlock(v4, v8, (PVOID)0x4AB40, v9);
    if ( v10 < 0 )
    {
      WdLogSingleEntry3(3LL, v8, 305984LL, v10);
      WdLogGlobalForLineNumber = 3179;
    }
    v11 = 4;
    v12 = (_QWORD **)((char *)DXGGLOBAL::GetGlobal() + 808);
    for ( i = *v12; i != v12 && i; i = (_QWORD *)*i )
    {
      if ( !MmIsAddressValid(i) )
      {
        return;
      }
      v15 = KeAddTriageDumpDataBlock(v4, (ULONG)i, (PVOID)0x1490, v14);
      if ( v15 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)i, 5264LL, v15);
        WdLogGlobalForLineNumber = 3179;
      }
      v17 = *((_DWORD *)i + 111);
      if ( (v17 & 8) == 0 && (v17 & 0x10) == 0 && (v17 & 4) == 0 && (v17 & 0x20) == 0 )
      {
        v18 = i[405];
        if ( v18 )
        {
          v19 = KeAddTriageDumpDataBlock(v4, i[405], (PVOID)0x7C0, v16);
          if ( v19 < 0 )
          {
            WdLogSingleEntry3(3LL, v18, 1984LL, v19);
            WdLogGlobalForLineNumber = 3179;
          }
        }
        v20 = i[404];
        if ( v20 )
        {
          v21 = KeAddTriageDumpDataBlock(v4, i[404], (PVOID)0x410, v16);
          if ( v21 < 0 )
          {
            WdLogSingleEntry3(3LL, v20, 1040LL, v21);
            WdLogGlobalForLineNumber = 3179;
          }
        }
        v22 = i[27];
        if ( !v22 || !MmIsAddressValid((PVOID)i[27]) )
        {
          return;
        }
        v24 = KeAddTriageDumpDataBlock(v4, v22, (PVOID)0x150, v23);
        if ( v24 < 0 )
        {
          WdLogSingleEntry3(3LL, v22, 336LL, v24);
          WdLogGlobalForLineNumber = 3179;
        }
        DpiAddTriageAdapterData(v22, v25, v4);
        if ( !--v11 )
        {
          break;
        }
      }
    }
    if ( *(_DWORD *)(a1 + 16) == 275 && *(_QWORD *)(a1 + 24) == 43LL )
    {
      v26 = *(_QWORD *)(a1 + 32);
      if ( v26 )
      {
        if ( MmIsAddressValid(*(PVOID *)(a1 + 32)) )
        {
          v28 = KeAddTriageDumpDataBlock(KtriageDumpDataArray, v26, (PVOID)0x7B0, v27);
          if ( v28 < 0 )
          {
            WdLogSingleEntry3(3LL, v26, 1968LL, v28);
            WdLogGlobalForLineNumber = 3179;
          }
          v29 = *(_QWORD **)(v26 + 16);
          if ( v29 && MmIsAddressValid(v29) )
          {
            v31 = KeAddTriageDumpDataBlock(KtriageDumpDataArray, (ULONG)v29, (PVOID)0x7C0, v30);
            if ( v31 < 0 )
            {
              WdLogSingleEntry3(3LL, (__int64)v29, 1984LL, v31);
              WdLogGlobalForLineNumber = 3179;
            }
            v32 = (_QWORD *)v29[2];
            if ( v32 && MmIsAddressValid(v32) )
            {
              v34 = KeAddTriageDumpDataBlock(KtriageDumpDataArray, (ULONG)v32, (PVOID)0x1490, v33);
              if ( v34 < 0 )
              {
                WdLogSingleEntry3(3LL, (__int64)v32, 5264LL, v34);
                WdLogGlobalForLineNumber = 3179;
              }
              v36 = v32[89];
              if ( v36 )
              {
                v37 = KeAddTriageDumpDataBlock(KtriageDumpDataArray, v36, (PVOID)8, v35);
                if ( v37 < 0 )
                {
                  WdLogSingleEntry3(3LL, v36, 8LL, v37);
                  WdLogGlobalForLineNumber = 3179;
                }
              }
            }
          }
        }
      }
    }
  }
}
