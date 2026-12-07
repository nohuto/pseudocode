/*
 * XREFs of VslRegisterSecurePatch
 * Callers:
 *     MiLoadHotPatch
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 */

__int64 __fastcall VslRegisterSecurePatch(const __m128i *a1, struct _MDL **a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __m128i v6; // xmm1
  unsigned int v7; // ebx
  char v8; // [rsp+20h] [rbp-E8h]
  __int64 *v9[10]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v10[8]; // [rsp+80h] [rbp-88h] BYREF
  __m128i v11; // [rsp+88h] [rbp-80h]
  __int64 v12; // [rsp+98h] [rbp-70h]
  __int64 *v13; // [rsp+A0h] [rbp-68h]
  __int64 *v14; // [rsp+A8h] [rbp-60h]

  memset_0(v10, 0, 0x68uLL);
  memset_0(v9, 0, 0x48uLL);
  result = VslpLockPagesForTransfer((__int64)v9, a2[1], *(unsigned __int16 *)a2, 0, 0);
  if ( (int)result >= 0 )
  {
    v6 = _mm_loadl_epi64(a1);
    v12 = a1[1].m128i_u32[2];
    v13 = v9[0];
    LOBYTE(v5) = 2;
    v14 = v9[7];
    v11 = _mm_unpacklo_epi32(v6, (__m128i)0LL);
    v7 = VslpEnterIumSecureMode(v5, 73LL, 0LL, v10, v8);
    VslpUnlockPagesForTransfer(v9);
    return v7;
  }
  return result;
}
