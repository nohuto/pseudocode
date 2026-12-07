/*
 * XREFs of VslApplyHotPatch
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiLoadHotPatch
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslApplyHotPatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        _OWORD *a8)
{
  __int64 v12; // rcx
  __int64 result; // rax
  __int128 v14; // xmm1
  _BYTE v15[8]; // [rsp+20h] [rbp-81h] BYREF
  __int64 v16; // [rsp+28h] [rbp-79h]
  __m256i v17; // [rsp+30h] [rbp-71h]
  __int64 v18; // [rsp+50h] [rbp-51h]
  int v19; // [rsp+58h] [rbp-49h]

  memset_0(v15, 0, 0x68uLL);
  _InterlockedIncrement(&VslpHotpatchStats);
  v19 = a7;
  v16 = a1;
  LOBYTE(v12) = 2;
  v17.m256i_i64[0] = a2;
  v17.m256i_i64[1] = a3;
  v17.m256i_i64[2] = a4;
  v17.m256i_i64[3] = a5;
  v18 = a6;
  result = VslpEnterIumSecureMode(v12, 78LL, 0LL, v15, v15[0]);
  if ( (int)result < 0 )
  {
    _InterlockedIncrement(dword_140F87DE8);
  }
  else
  {
    _InterlockedIncrement(&dword_140F87DE4);
    if ( a8 )
    {
      v14 = *(_OWORD *)((char *)&v17.m256i_u64[1] + 4);
      *a8 = *(_OWORD *)v17.m256i_i8;
      *(_OWORD *)((char *)a8 + 12) = v14;
    }
  }
  return result;
}
