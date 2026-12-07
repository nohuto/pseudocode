/*
 * XREFs of IPSecGetEspAlignMentSize
 * Callers:
 *     IPSecGetSessionContextInformationFromSa
 *     IPSecGetSessionInformationFromEspAuthAndConfInfo
 *     IPSecGetSessionInformationFromSa
 *     IPSecValidateEspInboundOnInit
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
    {
      return (unsigned __int8)byte_14022C659[48 * v2];
    }
  }
  return v1;
}
