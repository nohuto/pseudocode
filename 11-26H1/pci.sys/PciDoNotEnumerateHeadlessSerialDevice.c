/*
 * XREFs of PciDoNotEnumerateHeadlessSerialDevice
 * Callers:
 *     PciDoNotEnumerate
 * Callees:
 *     <none>
 */

bool __fastcall PciDoNotEnumerateHeadlessSerialDevice(__int64 a1)
{
  char v2; // al
  unsigned int v3; // edx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 52) )
  {
    return 0;
  }
  if ( *(_BYTE *)(a1 + 45) != 7 )
  {
    return 0;
  }
  v2 = *(_BYTE *)(a1 + 46);
  if ( v2 )
  {
    if ( v2 != 3 )
    {
      return 0;
    }
  }
  if ( !PciHeadlessInfoInitialized )
  {
    v5 = 12LL;
    if ( (int)HeadlessDispatch(24LL, 0LL, 0LL, (__int64)&PciHeadlessInfo, (__int64)&v5) < 0 )
    {
      PciHeadlessInfo = 0;
    }
    PciHeadlessInfoInitialized = 1;
  }
  if ( PciHeadlessInfo
    && !byte_1400596E9
    && (v3 = *(_DWORD *)(a1 + 32), word_1400596EE == (unsigned __int16)(v3 >> 8))
    && byte_1400596F0 == (_BYTE)v3
    && byte_1400596F1 == (*(_BYTE *)(a1 + 36) & 0x1F) )
  {
    return byte_1400596F2 == (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
  }
  else
  {
    return 0;
  }
}
