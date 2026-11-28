/*
 * XREFs of ?GetHashTable@CDragVisualAcc@@UEAAXPEAPEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18015F360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisualAcc::GetHashTable(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = a1 + 128;
  *a2 = a1 + 128;
  return result;
}
