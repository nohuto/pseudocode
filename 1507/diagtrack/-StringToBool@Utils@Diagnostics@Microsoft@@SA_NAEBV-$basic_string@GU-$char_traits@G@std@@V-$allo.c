/*
 * XREFs of ?StringToBool@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CEB0
 * Callers:
 *     ?Parse@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A7910 (-Parse@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800A9410 (-Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCPar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::StringToBool(_QWORD *a1)
{
  __int64 result; // rax
  _WORD *v2; // rdx
  _WORD *v3; // rdx

  result = 0LL;
  if ( a1[2] )
  {
    v2 = a1[3] < 8uLL ? a1 : (_WORD *)*a1;
    if ( *v2 == 49 )
      return 1LL;
    v3 = a1[3] < 8uLL ? a1 : (_WORD *)*a1;
    if ( *v3 == 84 )
      return 1LL;
    if ( a1[3] >= 8uLL )
      a1 = (_QWORD *)*a1;
    if ( *(_WORD *)a1 == 116 )
      return 1LL;
  }
  return result;
}
