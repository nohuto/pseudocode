/*
 * XREFs of HashpHashBytes
 * Callers:
 *     HashpHashMemory
 * Callees:
 *     SymCryptMd5Append
 *     SymCryptSha1Append
 *     SymCryptSha256Append
 *     SymCryptSha384Append
 *     SymCryptSha512Append
 */

void __fastcall HashpHashBytes(__m128i *a1, __m128i *a2, unsigned int a3)
{
  switch ( a1->m128i_i32[0] )
  {
    case 0x8003:
      SymCryptMd5Append((unsigned int *)&a1[1], a2->m128i_i8, a3);
      break;
    case 0x8004:
      SymCryptSha1Append((unsigned int *)&a1[1], a2->m128i_i8, a3);
      break;
    case 0x800C:
      SymCryptSha256Append(a1 + 1, a2, a3);
      break;
    case 0x800D:
      SymCryptSha384Append((unsigned int *)&a1[1], (unsigned __int64 *)a2, a3);
      break;
    case 0x800E:
      SymCryptSha512Append((unsigned int *)&a1[1], (unsigned __int64 *)a2, a3);
      break;
  }
}
