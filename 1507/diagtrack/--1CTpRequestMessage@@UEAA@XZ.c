/*
 * XREFs of ??1CTpRequestMessage@@UEAA@XZ @ 0x1800C9BB8
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800BACF0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ??_ECTpRequestMessage@@UEAAPEAXI@Z @ 0x1800C9B80 (--_ECTpRequestMessage@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::CScenarioManager::DoQueryRequestExchange_::_1_::dtor$6 @ 0x1800E3277 (_Microsoft--Diagnostics--CScenarioManager--DoQueryRequestExchange_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied_::_1_::dtor$1 @ 0x1800ED181 (_Microsoft--Diagnostics--CTelemetryProtocolFilter--IsSatisfied_--_1_--dtor$1.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1800CB9A8 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CTpRequestMessage::~CTpRequestMessage(CTpRequestMessage *this)
{
  unsigned int i; // esi
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  unsigned int v5; // ecx
  _QWORD *v6; // rcx

  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 1);
    v4 = 0LL;
    v5 = 0;
    if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 12) <= i )
    {
      v3 = (_QWORD *)*((_QWORD *)this + 4);
      v4 = (_QWORD *)*((_QWORD *)this + 5);
      v5 = *((_DWORD *)this + 12);
    }
    while ( v5 < i )
    {
      if ( !v3 )
        goto LABEL_11;
      v4 = v3;
      v3 = (_QWORD *)v3[1];
      ++v5;
    }
    if ( v3 )
    {
      *((_QWORD *)this + 4) = v3;
      *((_QWORD *)this + 5) = v4;
      *((_DWORD *)this + 12) = v5;
      if ( *v3 )
        (**(void (__fastcall ***)(_QWORD, __int64))*v3)(*v3, 1LL);
    }
LABEL_11:
    ;
  }
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 256));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 200));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 144));
  CTpArgumentSet::~CTpArgumentSet((CTpRequestMessage *)((char *)this + 88));
  CString::UnInitialize((CTpRequestMessage *)((char *)this + 64), 1);
  while ( 1 )
  {
    v6 = (_QWORD *)*((_QWORD *)this + 1);
    if ( !v6 )
      break;
    *((_QWORD *)this + 1) = v6[1];
    if ( v6 == *((_QWORD **)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    operator delete(v6);
    --*((_DWORD *)this + 6);
  }
  *(_QWORD *)this = &Microsoft::Diagnostics::COsEvents::`vftable';
}
