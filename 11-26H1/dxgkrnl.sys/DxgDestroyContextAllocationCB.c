/*
 * XREFs of DxgDestroyContextAllocationCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetDxgAdapter
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgDestroyContextAllocationCB(__int64 a1, __int64 a2)
{
  __int64 DxgAdapter; // rbx
  unsigned int v5; // ebx
  _BYTE v7[8]; // [rsp+50h] [rbp-48h] BYREF
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-40h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v7);
  if ( KeGetCurrentIrql() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 253;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KeGetCurrentIrql() == PASSIVE_LEVEL",
      253LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DxgAdapter = DpiGetDxgAdapter(a1);
  if ( !*(_QWORD *)(DxgAdapter + 3240) )
  {
    WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 264;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(DxgAdapter + 3240) + 760LL) + 8LL)
                                                  + 616LL))(
         *(_QWORD *)(*(_QWORD *)(DxgAdapter + 3240) + 768LL),
         a2);
  if ( v7[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return v5;
}
