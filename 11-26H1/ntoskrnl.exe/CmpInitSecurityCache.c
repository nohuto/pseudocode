/*
 * XREFs of CmpInitSecurityCache
 * Callers:
 *     CmpGetSystemControlValues
 *     CmpHiveInitialize
 *     CmpValidateHiveSecurityDescriptors
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CmpInitSecurityCache(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  _QWORD *result; // rax

  v1 = 0LL;
  *(_DWORD *)(a1 + 1888) = -1;
  *(_QWORD *)(a1 + 1896) = 0LL;
  *(_QWORD *)(a1 + 1880) = 0LL;
  do
  {
    v2 = 16 * v1++;
    result = (_QWORD *)(v2 + a1 + 1904);
    *(_QWORD *)(a1 + v2 + 1912) = result;
    *result = result;
  }
  while ( v1 != 64 );
  return result;
}
