/*
 * XREFs of CmpSortedValueEnumStackValueCompareFunction
 * Callers:
 *     CmpSortedValueEnumStackAdvanceInternal
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareTwoCompressedNames
 *     RtlCompareUnicodeStrings
 */

LONG __fastcall CmpSortedValueEnumStackValueCompareFunction(__int64 *a1, __int64 *a2)
{
  unsigned __int16 *v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8
  wchar_t *v6; // r11
  unsigned __int16 v7; // r9
  _BYTE *v8; // rcx
  __int16 v9; // r9
  UNICODE_STRING v11; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING v12; // [rsp+40h] [rbp-18h] BYREF

  v2 = (unsigned __int16 *)*a1;
  v3 = *a2;
  v11 = 0LL;
  v4 = v2[1];
  v5 = *(unsigned __int16 *)(v3 + 2);
  v6 = (wchar_t *)(v3 + 20);
  v7 = v2[8];
  v8 = (_BYTE *)(v3 + 16);
  v11.Buffer = v2 + 10;
  v11.Length = v4;
  v11.MaximumLength = v4;
  *(_DWORD *)(&v12.MaximumLength + 1) = 0;
  v12.Buffer = v6;
  v12.Length = v5;
  v12.MaximumLength = v5;
  v9 = v7 & 1;
  if ( v9 )
  {
    if ( (*v8 & 1) != 0 )
    {
      return CmpCompareTwoCompressedNames((unsigned __int8 *)v2 + 20, v4, (unsigned __int8 *)v6, v5);
    }
  }
  else if ( (*v8 & 1) != 0 )
  {
    return CmpCompareCompressedName(&v11, (unsigned __int8 *)v6, v5, 0);
  }
  if ( v9 )
  {
    return -(int)CmpCompareCompressedName(&v12, (unsigned __int8 *)v2 + 20, v4, 0);
  }
  else
  {
    return RtlCompareUnicodeStrings(v2 + 10, v4 >> 1, v6, v5 >> 1, 1u);
  }
}
