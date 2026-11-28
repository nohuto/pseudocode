/*
 * XREFs of ??1?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@QEAA@XZ @ 0x18008CD18
 * Callers:
 *     _Microsoft::Diagnostics::CEventDecoder::CEventDecoder_::_1_::dtor$0 @ 0x1800E93F0 (_Microsoft--Diagnostics--CEventDecoder--CEventDecoder_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::~CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
    free(v1);
}
