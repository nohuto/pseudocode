/*
 * XREFs of DbgkpLkmdSnapKernelStackSegmentCallback
 * Callers:
 *     <none>
 * Callees:
 *     DbgkpLkmdSnapDataEx
 */

__int64 __fastcall DbgkpLkmdSnapKernelStackSegmentCallback(__int64 a1, unsigned __int64 *a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v3 = 0LL;
  v4 = *(_QWORD *)(a3 + 8);
  if ( v4 >= a2[1] && v4 < *a2 && !*(_BYTE *)(a3 + 16) )
  {
    v3 = 5LL;
  }
  result = DbgkpLkmdSnapDataEx(*(_QWORD *)a3, a2[1], (unsigned int)(*(_DWORD *)a2 - *((_DWORD *)a2 + 2)), v3, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    result = *(_QWORD *)(a3 + 24);
    *(_DWORD *)(result + 4) |= 2u;
  }
  return result;
}
