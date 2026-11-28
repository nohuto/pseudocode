/*
 * XREFs of ?Visit@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJPEBUCEventInformation@23@PEBX_K_N@Z @ 0x1800912D0
 * Callers:
 *     ?RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVCEventDecoder@23@@Z @ 0x18008FBC8 (-RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEvent.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?OnBeforeTopLevelProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008D6B4 (-OnBeforeTopLevelProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhE.c)
 *     ?VisitProperty@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAPEBXPEBUCPayloadPosition@123@@Z @ 0x180091DBC (-VisitProperty@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performanc.c)
 *     ?GrowBuffer@?$CAtlArray@UCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@V?$CElementTraits@UCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@ATL@@@ATL@@AEAA_N_K@Z @ 0x18009296C (-GrowBuffer@-$CAtlArray@UCPayloadPosition@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Micr.c)
 *     ?CallConstructors@?$CAtlArray@UCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@V?$CElementTraits@UCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@ATL@@@ATL@@CAXPEAUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@_K@Z @ 0x180092A7C (-CallConstructors@-$CAtlArray@UCPayloadPosition@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostic.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::Visit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  unsigned __int64 v10; // r14
  __int64 v11; // rdi
  __int64 i; // r8
  unsigned int v13; // r12d
  __int64 v14; // rcx
  __int64 j; // r14
  _QWORD *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h]
  ATL::CAtlException *v18; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v19; // [rsp+30h] [rbp-28h] BYREF
  char v20; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v17 = -2LL;
  if ( *(_QWORD *)a1 || *(_QWORD *)(a1 + 8) )
    return 2147549183LL;
  if ( !*(_DWORD *)(a2 + 52) )
    return 1LL;
  v10 = *(unsigned int *)(a2 + 52);
  v11 = a1 + 16;
  if ( v10 > *(_QWORD *)(a1 + 32) )
  {
    if ( !(unsigned __int8)ATL::CAtlArray<Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::CPayloadPosition,ATL::CElementTraits<Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::CPayloadPosition>>::GrowBuffer(
                             a1 + 16,
                             *(unsigned int *)(a2 + 52)) )
      return 2147942414LL;
    goto LABEL_9;
  }
  if ( v10 > *(_QWORD *)(a1 + 24) )
LABEL_9:
    ATL::CAtlArray<Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::CPayloadPosition,ATL::CElementTraits<Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::CPayloadPosition>>::CallConstructors(a1);
  *(_QWORD *)(v11 + 8) = v10;
  if ( !*(_QWORD *)(v11 + 8) )
    ATL::AtlThrowImpl(-2147024809);
  memset_0(*(void **)v11, 0, 48LL * *(_QWORD *)(a1 + 24));
  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a4;
  v22 = a1;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v19, &v22);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 52); i = (unsigned int)(i + 1) )
  {
    if ( (unsigned __int64)(unsigned int)i >= *(_QWORD *)(v11 + 8) )
      ATL::AtlThrowImpl(-2147024809);
    *(_QWORD *)(*(_QWORD *)v11 + 48 * i) = *(_QWORD *)(a2 + 64) + ((unsigned __int64)(unsigned int)i << 6);
    if ( (unsigned __int64)(unsigned int)i >= *(_QWORD *)(v11 + 8) )
      ATL::AtlThrowImpl(-2147024809);
    *(_DWORD *)(*(_QWORD *)v11 + 48 * i + 28) = i;
  }
  if ( !*(_QWORD *)(v11 + 8) )
    ATL::AtlThrowImpl(-2147024809);
  *(_QWORD *)(*(_QWORD *)v11 + 32LL) = *(_QWORD *)a1;
  *(_BYTE *)(a1 + 48) = a5;
  v13 = 0;
  try
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a2 + 56); j = (unsigned int)(j + 1) )
    {
      if ( (unsigned __int64)(unsigned int)j >= *(_QWORD *)(v11 + 8) )
        ATL::AtlThrowImpl(-2147024809);
      Microsoft::Diagnostics::CEventDecoder::OnBeforeTopLevelProperty(a1, *(_QWORD *)v11 + 48 * j);
      Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::VisitProperty(
        a1,
        (unsigned int)j,
        &v22,
        0LL,
        v17);
      if ( (unsigned __int64)(unsigned int)j >= *(_QWORD *)(v11 + 8) )
        ATL::AtlThrowImpl(-2147024809);
      if ( *(_DWORD *)(a1 + 80) != 2 )
      {
        if ( *(_QWORD *)(a1 + 88) == *(_QWORD *)(a1 + 96) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            339LL,
            (__int64)"base\\diagnosis\\diagtrack\\include\\eventdecoder.h",
            (const char *)0x80070057LL);
        v14 = *(_QWORD *)(a1 + 96);
        if ( *(_QWORD *)(a1 + 88) != v14 )
        {
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(v14 - 16));
          *(_QWORD *)(a1 + 96) -= 16LL;
        }
      }
    }
  }
  catch ( ATL::CAtlException *v18 )
  {
    v13 = *(_DWORD *)v18;
  }
  if ( v20 )
  {
    v16 = v19;
    *v19 = 0LL;
    v16[1] = 0LL;
  }
  return v13;
}
