/*
 * XREFs of SymCryptSha1Result
 * Callers:
 *     A_SHAFinal
 *     RtlCreateServiceSid
 *     RtlCreateVirtualAccountSid
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     SymCryptSha1AppendBlocks
 *     SymCryptSha1Init
 *     SymCryptWipeAsm
 */

__int64 __fastcall SymCryptSha1Result(unsigned int *a1, _QWORD *a2)
{
  __int64 v2; // rax
  unsigned int v5; // edx
  unsigned int v6; // ecx
  unsigned int *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  v11 = 0LL;
  *((_BYTE *)a1 + v2 + 32) = 0x80;
  v5 = v2 + 1;
  v6 = 63 - v2;
  if ( (unsigned int)(v2 + 1) > 0x38 )
  {
    memset_thunk_772440563353939046((char *)a1 + v5 + 32, 0, v6);
    SymCryptSha1AppendBlocks((int *)a1 + 24, a1 + 8, 0x40uLL, &v11);
    v5 = 0;
    v6 = 64;
  }
  v7 = a1 + 24;
  memset_thunk_772440563353939046((char *)a1 + v5 + 32, 0, v6);
  *((_QWORD *)a1 + 11) = _byteswap_uint64(8LL * *((_QWORD *)a1 + 2));
  SymCryptSha1AppendBlocks((int *)a1 + 24, a1 + 8, 0x40uLL, &v11);
  v8 = 2LL;
  do
  {
    v9 = *(_QWORD *)v7;
    v7 += 2;
    *a2++ = _byteswap_uint64(__ROL8__(v9, 32));
    --v8;
  }
  while ( v8 );
  *(_DWORD *)a2 = _byteswap_ulong(*v7);
  SymCryptWipeAsm((__int64)a1, 0x80uLL);
  return SymCryptSha1Init((__int64)a1);
}
