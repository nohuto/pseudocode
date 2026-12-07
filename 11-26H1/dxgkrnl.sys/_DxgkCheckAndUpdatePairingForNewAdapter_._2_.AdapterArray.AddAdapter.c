/*
 * XREFs of _DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::AddAdapter
 * Callers:
 *     _lambda_85aa73a68ff66b421643f8c78198376d_::_lambda_invoker_cdecl_
 * Callees:
 *     ??_EDXGADAPTER_REFERENCE@@QEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::AddAdapter(
        unsigned int *a1,
        struct DXGADAPTER *a2)
{
  unsigned int v2; // eax
  unsigned int v5; // r15d
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  bool v8; // cf
  SIZE_T v9; // rax
  char *v10; // rax
  char *v11; // rsi
  char *v12; // rdi
  unsigned int i; // r8d
  __int64 v14; // rcx
  __int64 v15; // rdx
  DXGADAPTER_REFERENCE *v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // eax
  DXGADAPTER **v19; // rcx

  v2 = a1[1];
  if ( *a1 < v2 )
  {
LABEL_14:
    v17 = *a1;
    v18 = v17 + 1;
    v19 = (DXGADAPTER **)(*((_QWORD *)a1 + 1) + 16 * v17);
    *a1 = v18;
    DXGADAPTER_REFERENCE::Assign(v19, a2);
    return 0LL;
  }
  v5 = v2 + 16;
  v6 = v2 + 16;
  v7 = 16 * v6;
  if ( !is_mul_ok(v6, 0x10uLL) )
  {
    v7 = -1LL;
  }
  v8 = __CFADD__(v7, 8LL);
  v9 = v7 + 8;
  if ( v8 )
  {
    v9 = -1LL;
  }
  v10 = (char *)operator new[](v9, 0x4B677844u, POOL_FLAG_PAGED);
  v11 = v10;
  if ( v10 )
  {
    v12 = v10 + 8;
    *(_QWORD *)v10 = v6;
    `vector constructor iterator'(
      v10 + 8,
      16LL,
      (unsigned int)v6,
      (void (__fastcall *)(char *))wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>);
    if ( v12 )
    {
      if ( *((_QWORD *)a1 + 1) )
      {
        for ( i = 0; i < *a1; *(_QWORD *)(v14 + 8 * v15 + 8) = 0LL )
        {
          v14 = *((_QWORD *)a1 + 1);
          v15 = i++;
          v15 *= 2LL;
          *(_QWORD *)&v12[8 * v15] = *(_QWORD *)(v14 + 8 * v15);
          *(_QWORD *)&v11[8 * v15 + 16] = *(_QWORD *)(v14 + 8 * v15 + 8);
          *(_QWORD *)(v14 + 8 * v15) = 0LL;
        }
        v16 = (DXGADAPTER_REFERENCE *)*((_QWORD *)a1 + 1);
        if ( v16 )
        {
          DXGADAPTER_REFERENCE::`vector deleting destructor'(v16);
        }
      }
      a1[1] = v5;
      *((_QWORD *)a1 + 1) = v12;
      goto LABEL_14;
    }
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 12671;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate DXGADAPTER_REFERENCE array.",
    12671LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
