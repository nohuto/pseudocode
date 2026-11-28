/*
 * XREFs of ?VisitProperty@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAPEBXPEBUCPayloadPosition@123@@Z @ 0x180091DBC
 * Callers:
 *     ?Visit@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJPEBUCEventInformation@23@PEBX_K_N@Z @ 0x1800912D0 (-Visit@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@IEAAJ.c)
 *     ?VisitProperty@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAPEBXPEBUCPayloadPosition@123@@Z @ 0x180091DBC (-VisitProperty@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performanc.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?OnBeforeStructureField@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@KK@Z @ 0x18008DB98 (-OnBeforeStructureField@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEve.c)
 *     ?OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008DF70 (-OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEventVisitorImp.c)
 *     ?VisitProperty@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAPEBXPEBUCPayloadPosition@123@@Z @ 0x180091DBC (-VisitProperty@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performanc.c)
 *     ?GetPropertySize@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAA_KPEBUCPayloadPosition@123@K_N@Z @ 0x1800923DC (-GetPropertySize@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performa.c)
 *     ?GetDependentPropertyValue@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAK@Z @ 0x180092628 (-GetDependentPropertyValue@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTool.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::VisitProperty(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v5; // rdi
  const wchar_t **v6; // rsi
  __int64 v7; // r9
  unsigned int v8; // eax
  bool v9; // al
  bool v10; // dl
  __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  Microsoft::Diagnostics::CProperty *v16; // rcx
  unsigned __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rax
  Microsoft::Diagnostics::CProperty *PropertySize; // rax
  __int64 result; // rax
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v23; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+2Ch] [rbp-24h]
  unsigned int v25; // [rsp+30h] [rbp-20h]
  unsigned int v26; // [rsp+34h] [rbp-1Ch]
  Microsoft::Diagnostics::CProperty *v27[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  bool v30; // [rsp+70h] [rbp+20h]

  v28 = -2LL;
  if ( (unsigned __int64)a2 >= *(_QWORD *)(a1 + 24) )
    ATL::AtlThrowImpl(-2147024809);
  v5 = *(_QWORD *)(a1 + 16) + 48LL * a2;
  v6 = *(const wchar_t ***)v5;
  *(_QWORD *)(v5 + 8) = a4;
  v7 = 0LL;
  *(_BYTE *)(v5 + 16) = 0;
  *(_DWORD *)(v5 + 24) = 0;
  if ( ((_DWORD)v6[1] & 4) != 0 )
  {
    Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::GetDependentPropertyValue(
      a1,
      *((unsigned __int16 *)v6 + 28),
      v5 + 24);
    *(_BYTE *)(v5 + 16) = 1;
    v7 = 0LL;
  }
  else
  {
    v8 = *((unsigned __int16 *)v6 + 28);
    *(_DWORD *)(v5 + 24) = v8;
    v9 = v8 > 1 || v8 == 1 && ((_DWORD)v6[1] & 0x20) != 0;
    *(_BYTE *)(v5 + 16) = v9;
  }
  v23 = 0;
  v10 = 0;
  v30 = 0;
  if ( ((_BYTE)v6[1] & 1) == 0 )
  {
    if ( ((_DWORD)v6[1] & 2) != 0 )
    {
      Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::GetDependentPropertyValue(
        a1,
        *((unsigned __int16 *)v6 + 29),
        &v23);
      v10 = 1;
      v7 = 0LL;
    }
    else
    {
      v23 = *((unsigned __int16 *)v6 + 29);
      v10 = (_WORD)v23 != 0;
    }
    v30 = v10;
  }
  v22 = *(_QWORD *)(v5 + 32);
  if ( *(_BYTE *)(v5 + 16) )
  {
    v11 = *(_QWORD *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 88) != v11 )
      **(_DWORD **)(v11 - 16) = 1;
  }
  v12 = 0;
  v25 = 0;
  if ( *(_DWORD *)(v5 + 24) )
  {
    while ( 1 )
    {
      *(_DWORD *)(v5 + 20) = v12;
      *(_QWORD *)(v5 + 32) = v22;
      if ( ((_BYTE)v6[1] & 1) != 0 )
      {
        v13 = *(_QWORD *)(a1 + 96);
        if ( *(_QWORD *)(a1 + 88) == v13 )
        {
          if ( *(_DWORD *)(a1 + 80) != 2 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              373LL,
              (__int64)"base\\diagnosis\\diagtrack\\include\\eventdecoder.h",
              (const char *)0x80070057LL);
            __debugbreak();
          }
        }
        else
        {
          *(_OWORD *)v27 = 0LL;
          v14 = *(_QWORD *)(v13 - 8);
          v15 = *(_QWORD *)(v13 - 16);
          if ( v14 )
            _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
          std::_Ptr_base<CHttpRequest>::_Reset0(v27, v15, v14);
          v16 = v27[0];
          *((_DWORD *)v27[0] + 1) = 1;
          if ( !(unsigned int)Microsoft::Diagnostics::CProperty::CreateStructure(v16) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              386LL,
              (__int64)"base\\diagnosis\\diagtrack\\include\\eventdecoder.h",
              (const char *)0x80070057LL);
LABEL_46:
            ATL::AtlThrowImpl(262403);
          }
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v27);
        }
        v17 = *((unsigned __int16 *)v6 + 16);
        v24 = v17;
        v7 = (unsigned int)v17 + *((unsigned __int16 *)v6 + 17);
        v26 = v17 + *((unsigned __int16 *)v6 + 17);
        if ( v17 >= *(_QWORD *)(a1 + 24) )
          ATL::AtlThrowImpl(-2147024809);
        if ( (unsigned __int64)(unsigned int)v7 > *(_QWORD *)(a1 + 24) )
          ATL::AtlThrowImpl(-2147024809);
        if ( v17 >= *(_QWORD *)(a1 + 24) )
          ATL::AtlThrowImpl(-2147024809);
        *(_QWORD *)(48 * v17 + *(_QWORD *)(a1 + 16) + 32) = v22;
        if ( (unsigned int)v17 < (unsigned int)v7 )
        {
          v18 = -(int)v17;
          LODWORD(v27[0]) = -(int)v17;
          do
          {
            Microsoft::Diagnostics::CEventDecoder::OnBeforeStructureField(a1, v5, v18 + v17);
            ((void (__fastcall *)(__int64, _QWORD, __int64 *, __int64))Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::VisitProperty)(
              a1,
              v24,
              &v22,
              v5);
            v19 = *(_QWORD *)(a1 + 96);
            if ( *(_QWORD *)(a1 + 88) == v19 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                487LL,
                (__int64)"base\\diagnosis\\diagtrack\\include\\eventdecoder.h",
                (const char *)0x80070057LL);
              __debugbreak();
            }
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(v19 - 16));
            *(_QWORD *)(a1 + 96) -= 16LL;
            LODWORD(v17) = v24 + 1;
            v24 = v17;
            v18 = (int)v27[0];
          }
          while ( (unsigned int)v17 < v26 );
        }
      }
      else
      {
        LOBYTE(v7) = v10;
        PropertySize = (Microsoft::Diagnostics::CProperty *)Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::GetPropertySize(
                                                              a1,
                                                              v5,
                                                              v23,
                                                              v7);
        v27[0] = PropertySize;
        if ( (unsigned __int64)PropertySize > *(_QWORD *)a1 + *(_QWORD *)(a1 + 8) - v22 )
          goto LABEL_46;
        *(_QWORD *)(v5 + 40) = PropertySize;
        Microsoft::Diagnostics::CEventDecoder::OnProperty(a1, (const wchar_t ***)v5);
        v22 += (__int64)v27[0];
      }
      v12 = v25 + 1;
      v25 = v12;
      if ( v12 >= *(_DWORD *)(v5 + 24) )
        break;
      v10 = v30;
    }
  }
  if ( (unsigned __int64)(a2 + 1) < *(_QWORD *)(a1 + 24) )
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL * (a2 + 1) + 32) = v22;
  result = v22;
  *a3 = v22;
  return result;
}
