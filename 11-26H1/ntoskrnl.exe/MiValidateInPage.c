/*
 * XREFs of MiValidateInPage
 * Callers:
 *     MiFaultGetFileExtents
 *     MiWaitForInPageComplete
 * Callees:
 *     memset_0
 *     MiValidateEntireInPage
 *     MiValidateInPageEntries
 *     MiValidateInPagePrepare
 *     MiZeroTrailingImageBytes
 */

__int64 __fastcall MiValidateInPage(__int64 a1)
{
  char v2; // cl
  __int64 result; // rax
  __int64 v4[8]; // [rsp+20h] [rbp-58h] BYREF
  char v5; // [rsp+60h] [rbp-18h]
  char v6; // [rsp+61h] [rbp-17h]

  memset_0(v4, 0, 0x48uLL);
  MiValidateInPagePrepare(a1, (__int64)v4);
  v2 = v5;
  if ( (v6 & 1) != 0 )
  {
    MiZeroTrailingImageBytes((__int64)v4);
    v2 = v5;
  }
  if ( (v2 & 0x40) == 0 )
  {
    return MiValidateInPageEntries(v4);
  }
  result = MiValidateEntireInPage((__int64)v4);
  if ( (int)result >= 0 )
  {
    return MiValidateInPageEntries(v4);
  }
  return result;
}
