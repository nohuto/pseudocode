/*
 * XREFs of SshpCacheLookupBlocker
 * Callers:
 *     SleepstudyHelperBuildBlocker
 * Callees:
 *     __security_check_cookie
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall SshpCacheLookupBlocker(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  _QWORD *v6; // rax
  _QWORD Buffer[2]; // [rsp+20h] [rbp-50h] BYREF
  __m256i v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+58h] [rbp-18h]

  if ( !*(_DWORD *)(a1 + 44) )
  {
    return 3221226021LL;
  }
  v4 = *(_OWORD *)(a2 + 16);
  memset(&v9, 0, 24);
  v10 = a2 + 48;
  v11 = *(_QWORD *)(a2 + 64);
  v5 = *(_OWORD *)(a2 + 32);
  Buffer[1] = &v9;
  *(_OWORD *)v9.m256i_i8 = v5;
  Buffer[0] = 0LL;
  *(_OWORD *)&v9.m256i_u64[2] = v4;
  v6 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 48), Buffer);
  if ( !v6 )
  {
    return 3221226021LL;
  }
  *a3 = v6[1];
  return 0LL;
}
