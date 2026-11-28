/*
 * XREFs of PciDeviceMatchCallback @ 0x1C00381C0
 * Callers:
 *     <none>
 * Callees:
 *     PciCompareOperator @ 0x1C0013938 (PciCompareOperator.c)
 */

__int64 __fastcall PciDeviceMatchCallback(__int64 a1, int a2, unsigned __int8 **a3, int a4, __int64 a5, int a6)
{
  __int64 v6; // rdx

  if ( a2 == 1
    && a4 == 1
    && a6 == 5
    && *(_DWORD *)(*(_QWORD *)a1 + 8LL) == 8
    && (v6 = *(_QWORD *)(**(_QWORD **)a1 + 64LL), *(_DWORD *)a5 == *(unsigned __int16 *)(v6 + 32))
    && *(_DWORD *)(a5 + 4) == *(unsigned __int16 *)(v6 + 34)
    && (!*(_QWORD *)(a5 + 8)
     || *(_DWORD *)(a5 + 8) == *(unsigned __int16 *)(v6 + 40) && *(_DWORD *)(a5 + 12) == *(unsigned __int16 *)(v6 + 42))
    && PciCompareOperator(*a3, *(unsigned __int8 *)(v6 + 36), *(_DWORD *)(a5 + 16)) )
  {
    return 2LL;
  }
  else
  {
    return 0LL;
  }
}
