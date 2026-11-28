/*
 * XREFs of ??1COperator@@QEAA@XZ @ 0x18021B21C
 * Callers:
 *     _ATL::CComObject_COperator_::CComObject_COperator__::_1_::dtor$0 @ 0x18021AFF7 (_ATL--CComObject_COperator_--CComObject_COperator__--_1_--dtor$0.c)
 *     ??1?$CComObject@VCOperator@@@ATL@@UEAA@XZ @ 0x18021B174 (--1-$CComObject@VCOperator@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_COperator_::_CComObject_COperator__::_1_::dtor$0 @ 0x18021B1D8 (_ATL--CComObject_COperator_--_CComObject_COperator__--_1_--dtor$0.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x18021C3A8 (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall COperator::~COperator(COperator *this)
{
  PVOID *v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rsi

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0x17u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll((char *)this + 112);
  v3 = *((_QWORD *)this + 11);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 11));
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*((_QWORD *)this + 10));
  SysFreeString(*((BSTR *)this + 9));
  SysFreeString(*((BSTR *)this + 8));
  if ( *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
}
