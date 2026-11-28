/*
 * XREFs of ??RCCaseInsensitiveStringEqualityPredicate@@QEBAJPEAUHSTRING__@@0PEA_N@Z @ 0x180358214
 * Callers:
 *     ?IndexOfInternal@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x18035ABA0 (-IndexOfInternal@-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLif.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCaseInsensitiveStringEqualityPredicate::operator()(__int64 a1, HSTRING a2, HSTRING a3, _BYTE *a4)
{
  const WCHAR *StringRawBuffer; // rsi
  const WCHAR *v7; // rax
  __int64 cchCount1; // [rsp+40h] [rbp+8h] BYREF
  UINT32 length; // [rsp+48h] [rbp+10h] BYREF

  cchCount1 = a1;
  *a4 = 0;
  if ( a2 == a3
    || a2
    && a3
    && (LODWORD(cchCount1) = 0,
        length = 0,
        StringRawBuffer = WindowsGetStringRawBuffer(a2, (UINT32 *)&cchCount1),
        v7 = WindowsGetStringRawBuffer(a3, &length),
        StringRawBuffer)
    && v7
    && (_DWORD)cchCount1 == length
    && CompareStringOrdinal(StringRawBuffer, cchCount1, v7, length, 1) == 2 )
  {
    *a4 = 1;
  }
  return 0LL;
}
