/*
 * XREFs of ??1CTpArgumentSet@@UEAA@XZ @ 0x1800CB9A8
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800BACF0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x1800C9BB8 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ??1CTpGenericCommand@@UEAA@XZ @ 0x1800CB7B8 (--1CTpGenericCommand@@UEAA@XZ.c)
 *     ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1800CB970 (--_GCTpArgumentSet@@UEAAPEAXI@Z.c)
 *     ??1CTpRequestSection@@UEAA@XZ @ 0x1800CBEE8 (--1CTpRequestSection@@UEAA@XZ.c)
 *     ??1CTpNamespaceTree@@UEAA@XZ @ 0x1800CC188 (--1CTpNamespaceTree@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied_::_1_::dtor$2 @ 0x1800ED18D (_Microsoft--Diagnostics--CTelemetryProtocolFilter--IsSatisfied_--_1_--dtor$2.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$3 @ 0x1800ED9A2 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$3.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$4 @ 0x1800ED9B2 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$4.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$5 @ 0x1800ED9C5 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$5.c)
 *     _CTpRequestMessage::_CTpRequestMessage_::_1_::dtor$6 @ 0x1800ED9D8 (_CTpRequestMessage--_CTpRequestMessage_--_1_--dtor$6.c)
 *     _CTpRequestSection::_CTpRequestSection_::_1_::dtor$1 @ 0x1800EDB55 (_CTpRequestSection--_CTpRequestSection_--_1_--dtor$1.c)
 *     _CTpRequestSection::_CTpRequestSection_::_1_::dtor$2 @ 0x1800EDB68 (_CTpRequestSection--_CTpRequestSection_--_1_--dtor$2.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CTpArgumentSet::~CTpArgumentSet(CTpArgumentSet *this)
{
  _QWORD *v2; // rdi

  *(_QWORD *)this = &CTpNonUniqueArgumentSet::`vftable';
  while ( 1 )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 1);
    if ( !v2 )
      break;
    *((_QWORD *)this + 1) = v2[4];
    if ( v2 == *((_QWORD **)this + 2) )
      *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_DWORD *)this + 12) = -1;
    CString::UnInitialize((CString *)(v2 + 2), 1);
    CString::UnInitialize((CString *)v2, 1);
    operator delete(v2);
    --*((_DWORD *)this + 6);
  }
}
