/*
 * XREFs of HvpGenerateLogEntryChecksums
 * Callers:
 *     HvWriteLogFile
 * Callees:
 *     __security_check_cookie
 *     SymCryptMarvin32
 *     SymCryptMarvin32Append
 *     SymCryptMarvin32Init
 *     SymCryptMarvin32Result
 */

__int64 __fastcall HvpGenerateLogEntryChecksums(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  __int64 v7; // rdi
  unsigned int v9; // ebx
  _OWORD v10[3]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v11; // [rsp+50h] [rbp-48h]

  v11 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  v10[0] = 0LL;
  v7 = v3 + 512;
  if ( !a3 )
  {
    v7 = v3;
  }
  memset(&v10[1], 0, 32);
  SymCryptMarvin32Init((__int64)v10, HvSymcryptSeed);
  SymCryptMarvin32Append((__int64)v10, (char *)(v7 + 40), *(_DWORD *)(a1 + 16) - (a3 != 0 ? 552 : 40));
  if ( a2 > 1 )
  {
    v9 = 1;
    do
    {
      SymCryptMarvin32Append((__int64)v10, *(char **)(a1 + 24LL * v9 + 8), *(unsigned int *)(a1 + 24LL * v9 + 16));
      ++v9;
    }
    while ( v9 < a2 );
  }
  SymCryptMarvin32Result((__int64)v10, (_DWORD *)(v7 + 24));
  return SymCryptMarvin32(HvSymcryptSeed, (unsigned __int16 *)v7, 0x20uLL, (_DWORD *)(v7 + 32));
}
