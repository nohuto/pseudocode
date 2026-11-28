/*
 * XREFs of ?GrowBuffer@?$CAtlArray@UCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@V?$CElementTraits@UCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@ATL@@@ATL@@AEAA_N_K@Z @ 0x18009296C
 * Callers:
 *     ?Visit@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJPEBUCEventInformation@23@PEBX_K_N@Z @ 0x1800912D0 (-Visit@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

char __fastcall ATL::CAtlArray<Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::CPayloadPosition,ATL::CElementTraits<Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::CPayloadPosition>>::GrowBuffer(
        __int64 a1,
        size_t a2)
{
  unsigned __int64 v4; // rdx
  void *v5; // rax
  size_t v7; // rcx
  void *v8; // rsi
  errno_t v9; // eax

  v4 = *(_QWORD *)(a1 + 16);
  if ( a2 > v4 )
  {
    if ( *(_QWORD *)a1 )
    {
      v7 = *(int *)(a1 + 24);
      if ( !v7 )
      {
        v7 = v4 >> 1;
        if ( a2 - v4 > v4 >> 1 )
          v7 = a2 - v4;
      }
      if ( a2 < v4 + v7 )
        a2 = v4 + v7;
      v8 = calloc(a2, 0x30uLL);
      if ( !v8 )
        return 0;
      v9 = memmove_s(v8, 48LL * *(_QWORD *)(a1 + 8), *(const void *const *)a1, 48LL * *(_QWORD *)(a1 + 8));
      if ( v9 )
      {
        if ( v9 == 12 )
          ATL::AtlThrowImpl(-2147024882);
        if ( v9 == 22 || v9 == 34 )
          ATL::AtlThrowImpl(-2147024809);
        if ( v9 != 80 )
          ATL::AtlThrowImpl(-2147467259);
      }
      free(*(void **)a1);
      *(_QWORD *)a1 = v8;
    }
    else
    {
      if ( *(int *)(a1 + 24) > a2 )
        a2 = *(int *)(a1 + 24);
      v5 = calloc(a2, 0x30uLL);
      *(_QWORD *)a1 = v5;
      if ( !v5 )
        return 0;
    }
    *(_QWORD *)(a1 + 16) = a2;
  }
  return 1;
}
