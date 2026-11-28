/*
 * XREFs of IPSecGetEspAlignMentSize @ 0x140279180
 * Callers:
 *     IPSecGetSessionInformationFromSa @ 0x140278CCC (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x140278F30 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecValidateEspInboundOnInit @ 0x140279000 (IPSecValidateEspInboundOnInit.c)
 *     IPSecGetSessionInformationFromEspAuthAndConfInfo @ 0x1402790A8 (IPSecGetSessionInformationFromEspAuthAndConfInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetEspAlignMentSize(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8

  v1 = 4;
  if ( a1 )
  {
    v2 = *(unsigned __int8 *)(a1 + 1);
    if ( (unsigned __int8)(v2 - 6) > 2u && (unsigned __int8)byte_14022C659[48 * v2] >= 4u )
      return (unsigned __int8)byte_14022C659[48 * v2];
  }
  return v1;
}
