/*
 * XREFs of ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VOperationTileHeader@@VElement@DirectUI@@V?$StandardCreator@VOperationTileHeader@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall OperationTileHeader::Initialize(
        OperationTileHeader *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int Element; // ebx
  __int64 *v7; // rax
  __int64 v8; // rcx
  const wchar_t *v9; // rdx
  __int64 *Value; // rax
  __int64 i; // rdi
  unsigned __int16 v12; // ax
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)((char *)this + 200) = 0LL;
  *(_OWORD *)((char *)this + 216) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  Element = DirectUI::Element::Initialize((__int64)this, 0LL, (__int64)a3, (__int64)a4);
  if ( Element < 0 )
  {
    return (unsigned int)Element;
  }
  v14 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    if ( a4 )
    {
      *a4 = 0;
    }
    if ( dword_180721C30 != -1 )
    {
      Value = (__int64 *)TlsGetValue(dword_180721C30);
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
    Element = -2147467259;
    goto LABEL_17;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( dword_180721C30 == -1 )
  {
    goto LABEL_16;
  }
  v7 = (__int64 *)TlsGetValue(dword_180721C30);
  if ( !v7 )
  {
    goto LABEL_16;
  }
  v8 = *v7;
  if ( !*v7 )
  {
    goto LABEL_16;
  }
  v9 = L"idTileHeader";
LABEL_15:
  Element = DirectUI::DUIXmlParser::CreateElement(v8, (__int64)v9, 0LL, 0LL, (__int64)a4, (__int64)&v14);
LABEL_17:
  if ( Element >= 0 )
  {
    Element = DirectUI::Element::Add((__int64)this, v14);
    if ( Element >= 0 )
    {
      for ( i = 0LL; i != 5; ++i )
      {
        v12 = StrToID((__int64)(&OperationTileHeader::c_rgszHeaderElementNames)[i]);
        *((_QWORD *)this + i + 25) = DirectUI::Element::FindDescendent(v14, v12);
      }
    }
  }
  return (unsigned int)Element;
}
