/*
 * XREFs of I_MinCryptVerifyHashSignerAuthenticatedAttributes
 * Callers:
 *     I_MinCryptVerifyReturnSignerAuthenticatedAttributes
 *     I_MinCryptVerifySignerAuthenticatedAttributes
 * Callees:
 *     I_MinAsn1ParseSingleAttribute
 *     memcmp
 *     MinAsn1ExtractContent
 */

__int64 __fastcall I_MinCryptVerifyHashSignerAuthenticatedAttributes(void *Buf1, int a2, __int64 a3)
{
  unsigned int v5; // ebx
  void *Buf2; // [rsp+38h] [rbp-20h] BYREF
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF
  size_t Size; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0;
  v8 = 0LL;
  Buf2 = 0LL;
  LODWORD(Size) = 0;
  if ( !I_MinAsn1ParseSingleAttribute((__int64)&qword_140BE5DD8, a3, a3, &v8)
    || (int)MinAsn1ExtractContent(*((_BYTE **)&v8 + 1), v8, (unsigned int *)&Size, &Buf2) < 0
    || a2 != (_DWORD)Size
    || memcmp(Buf1, Buf2, (unsigned int)Size) )
  {
    return (unsigned int)-1073740760;
  }
  return v5;
}
