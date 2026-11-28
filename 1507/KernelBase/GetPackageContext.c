/*
 * XREFs of GetPackageContext @ 0x18003EF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPackageContext(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  result = 0LL;
  if ( !a1 || !a4 )
    return 87LL;
  v5 = *(_QWORD *)(a1 + 48);
  if ( a2 >= *(_DWORD *)(v5 + 12) )
    return 1413LL;
  v6 = v5 + 16;
  if ( !v6 )
    return 1413LL;
  *a4 = v6;
  return result;
}
