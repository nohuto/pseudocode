/*
 * XREFs of ?CcdCreateMd5Checksum@@YAJPEBEIPEAG@Z
 * Callers:
 *     ?_CcdCreateKeyFromSetIdStr@CCD_SET_STRING_ID@@SAJPEAU_UNICODE_STRING@@AEBU_STRING@@@Z
 * Callees:
 *     ?CcdCreateMd5Checksum@@YAJPEBEIPEAE@Z
 *     memset
 */

__int64 __fastcall CcdCreateMd5Checksum(char *a1, unsigned int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v7; // r8
  unsigned int v8; // edx
  __int64 v9; // rcx
  unsigned __int8 v10[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 || !a3 )
  {
    return 3221225485LL;
  }
  memset(a3, 0, 0x42uLL);
  result = CcdCreateMd5Checksum(a1, a2, v10);
  if ( (int)result >= 0 )
  {
    v7 = 0LL;
    do
    {
      v8 = v10[v7];
      v9 = 2 * (int)v7;
      v7 = (unsigned int)(v7 + 1);
      a3[v9] = ByteToWCharArray[(unsigned __int64)v8 >> 4];
      a3[v9 + 1] = ByteToWCharArray[v8 & 0xF];
    }
    while ( (int)v7 < 16 );
    return 0LL;
  }
  return result;
}
