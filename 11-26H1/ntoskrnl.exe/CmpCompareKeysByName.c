/*
 * XREFs of CmpCompareKeysByName
 * Callers:
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpKeyEnumStackAdvanceInternal
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackEntryBegin
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareTwoCompressedNames
 *     CmpCompareUnicodeString
 */

__int64 __fastcall CmpCompareKeysByName(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // r10
  __int16 v3; // r9
  bool v4; // zf
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // dx
  unsigned __int16 v8; // r8
  UNICODE_STRING v9; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING v10; // [rsp+30h] [rbp-10h] BYREF

  v2 = (unsigned __int8 *)(a2 + 76);
  v3 = *(_WORD *)(a2 + 2) & 0x20;
  v4 = (*(_BYTE *)(a1 + 2) & 0x20) == 0;
  v10 = 0LL;
  v9 = 0LL;
  if ( v4 )
  {
    v10.Buffer = (wchar_t *)(a1 + 76);
    if ( v3 )
    {
      v8 = *(_WORD *)(a2 + 72);
      v10.Length = *(_WORD *)(a1 + 72);
      v10.MaximumLength = v10.Length;
      return CmpCompareCompressedName(&v10, (unsigned __int8 *)(a2 + 76), v8, 0);
    }
    else
    {
      v9.Length = *(_WORD *)(a2 + 72);
      v9.MaximumLength = v9.Length;
      v10.Length = *(_WORD *)(a1 + 72);
      v10.MaximumLength = v10.Length;
      v9.Buffer = (wchar_t *)(a2 + 76);
      return CmpCompareUnicodeString(&v10, &v9, 0);
    }
  }
  else
  {
    v5 = *(_WORD *)(a2 + 72);
    v6 = *(_WORD *)(a1 + 72);
    if ( v3 )
    {
      return CmpCompareTwoCompressedNames((unsigned __int8 *)(a1 + 76), v6, v2, v5);
    }
    else
    {
      v9.Buffer = (wchar_t *)v2;
      v9.Length = v5;
      v9.MaximumLength = v5;
      return (unsigned int)-CmpCompareCompressedName(&v9, (unsigned __int8 *)(a1 + 76), v6, 0);
    }
  }
}
