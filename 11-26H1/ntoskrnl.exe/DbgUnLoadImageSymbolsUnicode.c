/*
 * XREFs of DbgUnLoadImageSymbolsUnicode
 * Callers:
 *     MiSegmentDelete
 *     MiSwitchBaseAddress
 *     MiUnloadSystemImage
 * Callees:
 *     DbgUnicodeStringToAnsiString
 *     DebugService2
 *     ExFreePoolWithTag
 */

__int64 __fastcall DbgUnLoadImageSymbolsUnicode(PCUNICODE_STRING SourceString, __int64 a2, __int64 a3)
{
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)P = 0LL;
  if ( !(unsigned int)DbgUnicodeStringToAnsiString((PANSI_STRING)P, SourceString) )
  {
    return 0LL;
  }
  v7[0] = a2;
  v7[1] = a3;
  v7[2] = 0LL;
  DebugService2((__int64)P, (__int64)v7, 4LL);
  ExFreePoolWithTag(P[1], 0);
  return 1LL;
}
