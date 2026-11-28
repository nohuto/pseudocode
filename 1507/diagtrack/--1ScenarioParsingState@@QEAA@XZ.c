/*
 * XREFs of ??1ScenarioParsingState@@QEAA@XZ @ 0x180053E34
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@H@Z @ 0x180052070 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     _Microsoft::Diagnostics::CScenarioDef::Parse_::_1_::dtor$0 @ 0x1800E4577 (_Microsoft--Diagnostics--CScenarioDef--Parse_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall ScenarioParsingState::~ScenarioParsingState(ScenarioParsingState *this)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi

  v1 = (_QWORD *)*((_QWORD *)this + 3);
  if ( v1 )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 4);
    while ( v1 != v3 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v1);
      v1 += 2;
    }
    operator delete(*((void **)this + 3));
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = *(_QWORD **)this;
  if ( *(_QWORD *)this )
  {
    v5 = (_QWORD *)*((_QWORD *)this + 1);
    while ( v4 != v5 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v4);
      v4 += 2;
    }
    operator delete(*(void **)this);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
