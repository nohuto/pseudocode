/*
 * XREFs of ExpInitLicensing
 * Callers:
 *     InitBootProcessor
 *     sub_1406E7744
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpInitLicensing(__int64 a1)
{
  __int64 result; // rax

  if ( (_UNKNOWN *)a1 == &PspHostSiloGlobals )
  {
    qword_14104ACC0 = 81920LL;
    qword_140FD9EF0 = (__int64)ExpHostBootLicensingData;
    *(_QWORD *)(a1 + 872) = &qword_140FD9EF0;
  }
  result = *(_QWORD *)(a1 + 872);
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 46988) = 0;
  *(_DWORD *)(result + 47032) = -1;
  *(_QWORD *)(result + 46840) = 0LL;
  *(_QWORD *)(result + 47024) = 0LL;
  return result;
}
