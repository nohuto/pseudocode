/*
 * XREFs of ?CreateProxy_List_uint@@YAJPEAVBamoPeer@dataprovider_AutoBamos@@PEAPEAVBamoList_uint_Proxy@2Lib@Bamo@Microsoft@@@Z
 * Callers:
 *     ?Materialize_Microsoft_Bamo_Lib_dataprovider_AutoBamos_BamoList_uint_Proxy@BamoPeerImpl@dataprovider_AutoBamos@BamoImpl@@QEAAJI@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreateProxy_List_uint(
        struct dataprovider_AutoBamos::BamoPeer *a1,
        struct Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy **a2)
{
  struct Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (struct Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *)operator new(0x48uLL);
  if ( v3 )
  {
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    *((_QWORD *)v3 + 2) = &Microsoft::Bamo::Lib::BamoImpl::dataprovider_AutoBamos::BamoList_uint_ProxyImpl::`vftable';
    *((_QWORD *)v3 + 5) = 0LL;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_QWORD *)v3 + 7) = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
    *(_QWORD *)v3 = &Microsoft::Bamo::Lib::dataprovider_AutoBamos::ListProxy<unsigned int>::`vftable'{for `Microsoft::Bamo::BamoProxy'};
    *((_QWORD *)v3 + 1) = &Microsoft::Bamo::Lib::dataprovider_AutoBamos::ListProxy<unsigned int>::`vftable'{for `Microsoft::Bamo::Lib::dataprovider_AutoBamos::IList_uint_Proxy'};
    *a2 = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataproviderfactory.cpp",
      (const char *)0x8007000ELL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      7150LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\dataprovider\\objfre\\amd64\\dataprovider.bamo.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
