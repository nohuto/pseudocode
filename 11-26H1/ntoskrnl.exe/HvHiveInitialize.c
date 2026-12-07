/*
 * XREFs of HvHiveInitialize
 * Callers:
 *     CmpGetSystemControlValues
 *     CmpHiveInitialize
 * Callees:
 *     memset_0
 */

__int64 __fastcall HvHiveInitialize(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  __int64 result; // rax

  memset_0(a1, 0, 0x608uLL);
  v2 = 0LL;
  *a1 = -1092567328;
  do
  {
    v3 = 158 * v2++;
    v4 = &a1[v3 + 222];
    a1[v3 + 76] = -1;
    *v4 = v4;
    *(_QWORD *)&a1[v3 + 224] = v4;
  }
  while ( v2 != 2 );
  *((_QWORD *)a1 + 9) = 0LL;
  *((_QWORD *)a1 + 10) = 0LL;
  result = 0LL;
  *((_OWORD *)a1 + 14) = 0LL;
  *((_OWORD *)a1 + 15) = 0LL;
  *((_OWORD *)a1 + 16) = 0LL;
  *((_QWORD *)a1 + 34) = 0LL;
  return result;
}
