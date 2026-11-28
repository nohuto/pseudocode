/*
 * XREFs of ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1802223F8
 * Callers:
 *     ??_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z @ 0x180222130 (--_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x18021C3A8 (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ??_GMbaeHashCalculator@@QEAAPEAXI@Z @ 0x1802224D0 (--_GMbaeHashCalculator@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall MbaeHardwareIdGeneratorBase::~MbaeHardwareIdGeneratorBase(
        MbaeHardwareIdGeneratorBase *this,
        unsigned int a2)
{
  MbaeHashCalculator *v3; // rcx

  *(_QWORD *)this = &MbaeHardwareIdGeneratorBase::`vftable';
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_072ec14a736cfb03e8f84e5237016ee9_Traceguids);
  v3 = (MbaeHashCalculator *)*((_QWORD *)this + 2);
  if ( v3 )
    MbaeHashCalculator::`scalar deleting destructor'(v3, a2);
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((__int64)this + 24);
  *(_QWORD *)this = &MbaeClientHardwareIdGenerator::`vftable';
}
