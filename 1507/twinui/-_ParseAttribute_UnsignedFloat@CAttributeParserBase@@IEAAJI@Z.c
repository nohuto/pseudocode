/*
 * XREFs of ?_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z @ 0x180325828
 * Callers:
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803253BC (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z @ 0x1803259F0 (-_ParseUnsignedFloat@CAttributeParserBase@@IEAAJIPEBG_K@Z.c)
 */

__int64 __fastcall CAttributeParserBase::_ParseAttribute_UnsignedFloat(CAttributeParserBase *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 1);
  v7 = 0LL;
  LODWORD(v6) = 0;
  result = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, unsigned __int64 *))(*(_QWORD *)v2 + 128LL))(
             v2,
             &v7,
             &v6);
  if ( (int)result >= 0 )
    return CAttributeParserBase::_ParseUnsignedFloat(this, a2, v7, (unsigned int)v6);
  return result;
}
