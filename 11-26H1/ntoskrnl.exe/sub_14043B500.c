/*
 * XREFs of sub_14043B500
 * Callers:
 *     sub_14043AE00
 *     sub_14043B170
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall sub_14043B500(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // ecx
  unsigned int v7; // r9d
  __int64 result; // rax
  __int64 v9; // [rsp+0h] [rbp-28h]
  __int64 v10; // [rsp+8h] [rbp-20h]

  switch ( *(_DWORD *)(a1 + 16LL * a2 + 8) )
  {
    case 0:
      v6 = *(_DWORD *)(a1 + 16LL * a2 + 16);
      v7 = *(_DWORD *)(a1 + 16LL * a2 + 12);
      v9 = a3;
      v10 = a3;
      result = (a4 >> (v6 % 0xF + 1))
             + *((unsigned __int16 *)&v10 + (a2 & 3))
             * (a4 ^ *((unsigned __int16 *)&v9 + ((v7 % 3 + (_BYTE)a2 + 1) & 3)));
      break;
    default:
      result = 0LL;
      break;
  }
  return result;
}
