/*
 * XREFs of DpiMiracastDdiMiracastQueryCaps
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiMiracastDdiMiracastQueryCaps(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-28h]
  int v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+30h] [rbp-18h]

  v5 = -1073741637;
  if ( *(_QWORD *)(a1 + 3320) )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
    {
      v14 = 0;
      v12 = 0;
      v10 = 0;
      McTemplateK0pqtq_EtwWriteTransfer(
        0LL,
        &EventEnterDxgkDdiMiracastQueryCaps,
        (__int64)a3,
        *(_QWORD *)(a1 + 48),
        v10,
        v12,
        v14);
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(a1 + 3320))(*(_QWORD *)(a1 + 48), 8LL, a3);
    v5 = v6;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
    {
      LODWORD(v13) = v6;
      LODWORD(v11) = a3[1];
      LODWORD(v9) = *a3;
      McTemplateK0pqtq_EtwWriteTransfer(
        *a3,
        &EventLeaveDxgkDdiMiracastQueryCaps,
        v7,
        *(_QWORD *)(a1 + 48),
        v9,
        v11,
        v13);
    }
  }
  return v5;
}
