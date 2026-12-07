/*
 * XREFs of sub_140A26EE8
 * Callers:
 *     sub_1408811DC
 * Callees:
 *     sub_140A26360
 *     sub_140A26BCC
 */

__int64 __fastcall sub_140A26EE8(__int64 a1, __int64 a2, _QWORD *a3, int *a4)
{
  __int64 result; // rax
  __int64 v6; // rdx
  volatile signed __int64 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  result = sub_140A26360(a1 + 136, a2, 0x10u, &v7, a4);
  if ( (int)result >= 0 && a3 )
  {
    result = sub_140A26BCC(v7);
    if ( (int)result >= 0 )
    {
      *a3 = v6;
    }
  }
  return result;
}
