/*
 * XREFs of ?VidMmiAddTriageData@@YAXPEAU_KBUGCHECK_TRIAGE_DUMP_DATA@@PEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 * Callers:
 *     DxgMmsAddTriageData
 * Callees:
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall VidMmiAddTriageData(struct _KBUGCHECK_TRIAGE_DUMP_DATA *a1, struct _KTRIAGE_DUMP_DATA_ARRAY *a2)
{
  int v4; // r14d
  PVOID *i; // rbx
  PVOID *v6; // rsi
  __int64 v7; // rbp
  SIZE_T v8; // r9
  int v9; // eax
  NTSTATUS v10; // eax
  SIZE_T v11; // r9
  unsigned int v12; // eax
  __int64 v13; // rsi
  unsigned int v14; // ebp
  NTSTATUS v15; // eax
  ULONG_PTR BugCheckParameter1; // rax
  ULONG_PTR BugCheckParameter4; // rbx
  SIZE_T v18; // r9
  __int64 v19; // rbx
  ULONG_PTR BugCheckParameter3; // rbx
  _QWORD *v21; // rbx
  NTSTATUS v22; // eax

  v4 = 4;
  if ( MmIsAddressValid(&VIDMM_GLOBAL::_AdapterListHead) )
  {
    for ( i = (PVOID *)VIDMM_GLOBAL::_AdapterListHead; i != &VIDMM_GLOBAL::_AdapterListHead; i = (PVOID *)*i )
    {
      if ( !i )
      {
        return;
      }
      if ( !MmIsAddressValid(i) )
      {
        return;
      }
      v6 = i - 5657;
      v7 = (__int64)*(i - 5654);
      if ( !v7 || !MmIsAddressValid(*(i - 5654)) )
      {
        return;
      }
      v9 = *(_DWORD *)(v7 + 444);
      if ( (v9 & 8) == 0 && (v9 & 0x10) == 0 && (v9 & 4) == 0 && (v9 & 0x20) == 0 )
      {
        v10 = KeAddTriageDumpDataBlock(a2, (_DWORD)i - 45256, (PVOID)0xB1C0, v8);
        if ( v10 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)(i - 5657), 45504LL, v10);
          WdLogGlobalForLineNumber = 3179;
        }
        v12 = *((_DWORD *)v6 + 10298);
        if ( v12 <= 0x10000 )
        {
          v13 = (__int64)v6[5148];
          if ( v13 )
          {
            v14 = v12;
            v15 = KeAddTriageDumpDataBlock(a2, v13, (PVOID)v12, v11);
            if ( v15 < 0 )
            {
              WdLogSingleEntry3(3LL, v13, v14, v15);
              WdLogGlobalForLineNumber = 3179;
            }
          }
        }
        if ( !--v4 )
        {
          return;
        }
      }
    }
    if ( a1->BugCheckCode == 270 && g_DxgMmsBugcheckExportIndex == 1 )
    {
      BugCheckParameter1 = a1->BugCheckParameter1;
      if ( BugCheckParameter1 == 23 )
      {
        BugCheckParameter3 = a1->BugCheckParameter3;
        if ( !BugCheckParameter3 )
        {
          return;
        }
        if ( !MmIsAddressValid((PVOID)a1->BugCheckParameter3) )
        {
          return;
        }
        v21 = *(_QWORD **)(BugCheckParameter3 + 24);
        if ( !v21 || !MmIsAddressValid(v21) )
        {
          return;
        }
        v19 = v21[75];
      }
      else
      {
        if ( BugCheckParameter1 != 45 )
        {
          return;
        }
        if ( !(unsigned int)Feature_Servicing_GraphicsKernel_CpuHostApertureBugcheckParams__private_IsEnabledDeviceUsageNoInline() )
        {
          return;
        }
        BugCheckParameter4 = a1->BugCheckParameter4;
        if ( !BugCheckParameter4 || !MmIsAddressValid((PVOID)a1->BugCheckParameter4) )
        {
          return;
        }
        v19 = *(_QWORD *)(BugCheckParameter4 + 960);
      }
      if ( v19 )
      {
        v22 = KeAddTriageDumpDataBlock(a2, v19, (PVOID)8, v18);
        if ( v22 < 0 )
        {
          WdLogSingleEntry3(3LL, v19, 8LL, v22);
          WdLogGlobalForLineNumber = 3179;
        }
      }
    }
  }
}
