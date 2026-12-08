/*
 * XREFs of PopThermalZoneDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     IoCancelIrp
 *     KiCustomAccessRoutine3
 *     memset_0
 *     RtlpComputeEpilogueOffset
 */

BOOLEAN __fastcall PopThermalZoneDpc(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  _DWORD v9[92]; // [rsp+0h] [rbp-248h] BYREF
  _BYTE v10[28]; // [rsp+170h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+18Ch] [rbp-BCh]
  __int64 v12; // [rsp+1A4h] [rbp-A4h]
  __int64 v13; // [rsp+1C4h] [rbp-84h]
  _DWORD *v14; // [rsp+200h] [rbp-48h]

  v14 = v9;
  memset_0(v10, 0, 0x5CuLL);
  if ( a2 >> 47 != -1 && a2 >> 47 != 0 )
  {
    v9[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v13 = a3;
    v11 = __ROL8__(a2, a3);
    v12 = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine3((unsigned int *)a2);
  }
  return IoCancelIrp(*(PIRP *)(a2 + 56));
}
