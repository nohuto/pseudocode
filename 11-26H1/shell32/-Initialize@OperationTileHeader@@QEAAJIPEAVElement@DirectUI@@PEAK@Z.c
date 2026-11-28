/*
 * XREFs of ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1801D5EC8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V?$StandardCreator@VOperationTileHeader@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801E4B60 (-CreateInstance@-$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V-$StandardCreator@VOperati.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall OperationTileHeader::Initialize(
        OperationTileHeader *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int v6; // ebx
  DirectUI::DUIXmlParser **v7; // rax
  DirectUI::DUIXmlParser *v8; // rcx
  const unsigned __int16 *v9; // rdx
  DirectUI::DUIXmlParser **Value; // rax
  __int64 i; // rdi
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)((char *)this + 200) = 0LL;
  *(_OWORD *)((char *)this + 216) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  v6 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v14 = 0LL;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    if ( a4 )
      *a4 = 0;
    if ( dword_180721C30 != -1 )
    {
      Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_180721C30);
      if ( Value )
      {
        v8 = *Value;
        if ( *Value )
        {
          v9 = L"idTileHeader_old";
          goto LABEL_15;
        }
      }
    }
LABEL_16:
    v6 = -2147467259;
    goto LABEL_17;
  }
  if ( a4 )
    *a4 = 0;
  if ( dword_180721C30 == -1 )
    goto LABEL_16;
  v7 = (DirectUI::DUIXmlParser **)TlsGetValue(dword_180721C30);
  if ( !v7 )
    goto LABEL_16;
  v8 = *v7;
  if ( !*v7 )
    goto LABEL_16;
  v9 = L"idTileHeader";
LABEL_15:
  v6 = DirectUI::DUIXmlParser::CreateElement(v8, v9, 0LL, 0LL, a4, &v14);
LABEL_17:
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::Add(this, v14);
    if ( v6 >= 0 )
    {
      for ( i = 0LL; i != 5; ++i )
      {
        v12 = StrToID((&OperationTileHeader::c_rgszHeaderElementNames)[i]);
        *((_QWORD *)this + i + 25) = DirectUI::Element::FindDescendent(v14, v12);
      }
    }
  }
  return (unsigned int)v6;
}
