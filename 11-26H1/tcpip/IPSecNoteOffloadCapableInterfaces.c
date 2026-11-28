/*
 * XREFs of IPSecNoteOffloadCapableInterfaces @ 0x140127AB8
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x140127884 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1401279C4 (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x140127BAC (IPSecCapabilityHasIPsecOffloadV2.c)
 *     IPSecCapabilityHasIPsecLSOOffloadV2 @ 0x1401A1428 (IPSecCapabilityHasIPsecLSOOffloadV2.c)
 *     IPSecCapabilityHasIPv4IPsecOffloadV2 @ 0x1401A1454 (IPSecCapabilityHasIPv4IPsecOffloadV2.c)
 *     IPSecCapabilityHasIPv6IPsecOffloadV2 @ 0x1401A1478 (IPSecCapabilityHasIPv6IPsecOffloadV2.c)
 */

char __fastcall IPSecNoteOffloadCapableInterfaces(__int64 a1, __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // r9
  char result; // al
  __int64 v5; // r10

  v2 = a2;
  v3 = a1;
  if ( a1 && (*(_DWORD *)(a1 + 208) & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 80) == 1 && IPSecCapabilityHasIPsecOffloadV1(a1 + 88) )
    {
      _InterlockedDecrement(&dword_140232924);
      _InterlockedDecrement(&dword_140232928);
    }
    if ( *(_DWORD *)(v3 + 80) == 2 && (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(v3 + 88) )
    {
      _InterlockedDecrement(&dword_140232924);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedDecrement(&dword_140232928);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedDecrement(&dword_14023292C);
      if ( (unsigned __int8)IPSecCapabilityHasIPsecLSOOffloadV2() )
        _InterlockedDecrement(&gIPSecNumIPsecLsoOffloadIf);
    }
  }
  result = IPSecCapabilityHasIPsecOffloadV1(v2);
  if ( result )
  {
    _InterlockedIncrement(&dword_140232924);
    _InterlockedIncrement(&dword_140232928);
  }
  else
  {
    result = IPSecCapabilityHasIPsecOffloadV2(v5);
    if ( result )
    {
      _InterlockedIncrement(&dword_140232924);
      if ( (unsigned __int8)IPSecCapabilityHasIPv4IPsecOffloadV2() )
        _InterlockedIncrement(&dword_140232928);
      if ( (unsigned __int8)IPSecCapabilityHasIPv6IPsecOffloadV2() )
        _InterlockedIncrement(&dword_14023292C);
      result = IPSecCapabilityHasIPsecLSOOffloadV2();
      if ( result )
        _InterlockedIncrement(&gIPSecNumIPsecLsoOffloadIf);
    }
  }
  return result;
}
