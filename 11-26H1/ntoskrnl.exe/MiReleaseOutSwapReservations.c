/*
 * XREFs of MiReleaseOutSwapReservations
 * Callers:
 *     MiProcessWsInSwapRanges
 * Callees:
 *     memset_0
 *     MmAccessFault
 */

_QWORD *__fastcall MiReleaseOutSwapReservations(unsigned __int64 *a1, unsigned __int64 a2)
{
  _QWORD *result; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  _QWORD v7[2]; // [rsp+20h] [rbp-69h] BYREF
  __int16 v8; // [rsp+30h] [rbp-59h] BYREF
  _QWORD *v9; // [rsp+38h] [rbp-51h]
  __int64 v10; // [rsp+40h] [rbp-49h]
  __int64 v11; // [rsp+48h] [rbp-41h]
  __int64 v12; // [rsp+50h] [rbp-39h]

  memset_0(&v8, 0, 0x78uLL);
  result = v7;
  v7[0] = 0LL;
  v9 = v7;
  v7[1] = 4096LL;
  v8 = 3;
  v10 = 1LL;
  v11 = 0LL;
  v12 = 0LL;
  while ( (unsigned __int64)a1 <= a2 )
  {
    v5 = *a1;
    v6 = *a1 + a1[1];
    while ( v5 < v6 )
    {
      do
      {
        v7[0] = v5;
        result = (_QWORD *)MmAccessFault(0, v5);
      }
      while ( (_DWORD)result == 873 );
      v5 += 4096LL;
    }
    a1 += 2;
  }
  return result;
}
