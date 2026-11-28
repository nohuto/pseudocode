/*
 * XREFs of desx @ 0x1C004D3B4
 * Callers:
 *     EfsDesXDec @ 0x1C004B550 (EfsDesXDec.c)
 *     EfsDesXEnc @ 0x1C004B5E0 (EfsDesXEnc.c)
 * Callees:
 *     des @ 0x1C004D44C (des.c)
 */

__int64 __fastcall desx(__int64 *a1, _QWORD *a2, __int64 *a3, __int64 a4)
{
  __int64 result; // rax

  if ( (_DWORD)a4 )
  {
    *a1 = *a3 ^ *a2;
    des(a1, a1, a3 + 2, 1LL);
    result = a3[1];
  }
  else
  {
    *a1 = *a2 ^ a3[1];
    des(a1, a1, a3 + 2, a4);
    result = *a3;
  }
  *a1 ^= result;
  return result;
}
