/*
 * XREFs of ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x18021DA0C
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x18021EA8C (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     WPP_SF_S @ 0x180068A4C (WPP_SF_S_ea_180068A4C.c)
 *     WPP_SF_Sd @ 0x180068AC8 (WPP_SF_Sd.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1801EF6C4 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ??8CComBSTR@ATL@@QEBA_NPEBG@Z @ 0x18021B454 (--8CComBSTR@ATL@@QEBA_NPEBG@Z.c)
 *     ??A?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCComBSTR@1@H@Z @ 0x18021B4B4 (--A-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCCom.c)
 *     ?InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z @ 0x18021BEB8 (-InitDOMandLoadFile@@YAJPEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?ToUpper@CComBSTR@ATL@@QEAAJXZ @ 0x18021C418 (-ToUpper@CComBSTR@ATL@@QEAAJXZ.c)
 *     ?_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z @ 0x18021C4A8 (-_GetAttributeByName@COperator@@AEAAJPEAUIXMLDOMNamedNodeMap@@PEAGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall COperator::_LoadAndGetContent(COperator *this)
{
  int inited; // r12d
  struct IXMLDOMDocument2 *v2; // r14
  int v3; // eax
  int v4; // eax
  OLECHAR *v5; // r15
  PVOID *v6; // rcx
  OLECHAR *v7; // rsi
  int v8; // edi
  OLECHAR *v9; // rcx
  const unsigned __int16 **v10; // rax
  UINT v11; // eax
  OLECHAR *v12; // rdi
  int v13; // eax
  int v14; // eax
  COperator *v15; // rcx
  COperator *v16; // r12
  int AttributeByName; // eax
  COperator *v18; // rcx
  int v19; // eax
  COperator *v20; // rcx
  int v21; // eax
  wchar_t *v22; // rbx
  HRESULT v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // esi
  COperator *v27; // rcx
  int v28; // eax
  COperator *v29; // rcx
  int v30; // eax
  COperator *v31; // rcx
  int v32; // eax
  COperator *v33; // rcx
  int v34; // eax
  COperator *v35; // rcx
  int v36; // eax
  COperator *v37; // rcx
  int v38; // eax
  COperator *v39; // rcx
  char v40; // al
  COperator *v41; // rcx
  char v42; // al
  COperator *v43; // rcx
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // esi
  COperator *v48; // rcx
  int v49; // eax
  COperator *v50; // rcx
  int v51; // eax
  int v52; // eax
  BSTR v54; // [rsp+30h] [rbp-79h] BYREF
  BSTR pbstrResult; // [rsp+38h] [rbp-71h] BYREF
  struct IUnknown *v56; // [rsp+40h] [rbp-69h] BYREF
  BSTR bstrRight; // [rsp+48h] [rbp-61h] BYREF
  struct IXMLDOMNamedNodeMap *v58; // [rsp+50h] [rbp-59h] BYREF
  struct IXMLDOMDocument2 *v59; // [rsp+58h] [rbp-51h] BYREF
  BSTR pbstr; // [rsp+60h] [rbp-49h] BYREF
  __int64 v61; // [rsp+68h] [rbp-41h] BYREF
  BSTR v62; // [rsp+70h] [rbp-39h] BYREF
  BSTR v63; // [rsp+78h] [rbp-31h] BYREF
  BSTR v64; // [rsp+80h] [rbp-29h] BYREF
  BSTR v65; // [rsp+88h] [rbp-21h] BYREF
  __int64 v66; // [rsp+90h] [rbp-19h]
  BSTR v67; // [rsp+98h] [rbp-11h] BYREF
  BSTR v68; // [rsp+A0h] [rbp-9h] BYREF
  BSTR v69; // [rsp+A8h] [rbp-1h] BYREF
  BSTR v70[10]; // [rsp+B0h] [rbp+7h] BYREF
  LPCOLESTR lpsz; // [rsp+118h] [rbp+6Fh] BYREF
  BSTR bstrString; // [rsp+120h] [rbp+77h] BYREF
  BSTR bstrLeft; // [rsp+128h] [rbp+7Fh] BYREF

  v70[1] = (BSTR)-2LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Cu, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  v59 = 0LL;
  inited = InitDOMandLoadFile(&v59);
  v2 = v59;
  if ( inited < 0 )
    goto LABEL_209;
  v56 = 0LL;
  v61 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, __int64 *))v59->lpVtbl->get_documentElement)(v59, &v61);
  inited = v3;
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Du, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v3);
    }
    goto LABEL_205;
  }
  LOBYTE(lpsz) = 0;
  pbstr = 0LL;
  v4 = ATL::CComBSTR::Append((ATL::CComBSTR *)&pbstr, L"//OperatorList/Operator/HardwareIdList/HardwareId[@id=\"");
  inited = v4;
  v5 = pbstr;
  if ( v4 < 0 )
  {
    v6 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v4);
        goto LABEL_61;
      }
LABEL_62:
      if ( v6 != &WPP_GLOBAL_Control && *((_BYTE *)v6 + 25) >= 4u && (*((_DWORD *)v6 + 7) & 0x20000) != 0 )
        WPP_SF_((TRACEHANDLE)v6[2], 0x65u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
    }
    goto LABEL_204;
  }
  bstrRight = 0LL;
  inited = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrRight, L"\"]/../..");
  v7 = bstrRight;
  if ( inited < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Fu, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, inited);
    }
    goto LABEL_60;
  }
  v8 = 0;
  LODWORD(bstrString) = 0;
  if ( *((int *)this + 30) <= 0 )
    goto LABEL_60;
  while ( 1 )
  {
    bstrLeft = 0LL;
    if ( v56 )
      ATL::AtlComPtrAssign(&v56, 0LL);
    if ( SysStringLen(v5) )
    {
      pbstrResult = 0LL;
      inited = VarBstrCat(0LL, v5, &pbstrResult);
      if ( inited < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x60u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, inited);
        }
        v9 = 0LL;
        goto LABEL_53;
      }
      SysFreeString(0LL);
      bstrLeft = pbstrResult;
    }
    v10 = (const unsigned __int16 **)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::operator[](
                                       (__int64)this + 112,
                                       v8);
    inited = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrLeft, *v10);
    if ( inited < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x61u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, inited);
      }
      v9 = bstrLeft;
      goto LABEL_53;
    }
    v11 = SysStringLen(v7);
    v12 = bstrLeft;
    if ( v11 )
    {
      v54 = 0LL;
      inited = VarBstrCat(bstrLeft, v7, &v54);
      if ( inited < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x62u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, inited);
        }
        goto LABEL_52;
      }
      SysFreeString(v12);
      v12 = v54;
      bstrLeft = v54;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, OLECHAR *, struct IUnknown **))(*(_QWORD *)v61 + 296LL))(v61, v12, &v56);
    inited = v13;
    if ( !v13 )
      break;
    if ( v13 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x64u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v13);
    }
    inited = 0;
LABEL_52:
    v9 = v12;
LABEL_53:
    SysFreeString(v9);
    LODWORD(bstrString) = (_DWORD)bstrString + 1;
    v8 = (int)bstrString;
    if ( (int)bstrString >= *((_DWORD *)this + 30) )
      goto LABEL_60;
  }
  LOBYTE(lpsz) = 1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x63u,
      &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
      (const wchar_t *)v12);
  }
  SysFreeString(v12);
LABEL_60:
  SysFreeString(v7);
  if ( !(_BYTE)lpsz )
  {
LABEL_61:
    v6 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_62;
  }
  v58 = 0LL;
  v14 = ((__int64 (__fastcall *)(struct IUnknown *, struct IXMLDOMNamedNodeMap **))v56->__vftable[5].Release)(v56, &v58);
  if ( v14 || !v58 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v14);
    }
    v16 = this;
  }
  else
  {
    v16 = this;
    AttributeByName = COperator::_GetAttributeByName(v15, v58, L"name", (BSTR *)this + 8);
    if ( AttributeByName < 0 )
    {
      v18 = (COperator *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x67u,
          &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
          AttributeByName);
      }
    }
    v19 = COperator::_GetAttributeByName(v18, v58, L"AccountExperienceURL", (BSTR *)this + 9);
    if ( v19 < 0 )
    {
      v20 = (COperator *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x68u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v19);
      }
    }
    lpsz = 0LL;
    v21 = COperator::_GetAttributeByName(v20, v58, L"OperatorGUID", (BSTR *)&lpsz);
    v22 = (wchar_t *)lpsz;
    if ( v21 )
    {
      if ( v21 != 1
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Au, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v21);
      }
    }
    else
    {
      v23 = IIDFromString(lpsz, (LPIID)this + 6);
      if ( v23 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x69u,
          &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
          v22,
          v23);
      }
    }
    SysFreeString((BSTR)v22);
  }
  bstrRight = 0LL;
  v24 = ATL::CComBSTR::Append((ATL::CComBSTR *)&bstrRight, L"./ConnectionInfoList/ConnectionInfo");
  if ( v24 >= 0 )
  {
    v54 = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, BSTR, BSTR *))v56->__vftable[12].QueryInterface)(v56, bstrRight, &v54) >= 0
      && v54 )
    {
      v25 = (*(__int64 (__fastcall **)(BSTR, LPCOLESTR *))(*(_QWORD *)v54 + 64LL))(v54, &lpsz);
      if ( v25 >= 0 )
      {
        v26 = 0;
        if ( (int)lpsz > 0 )
        {
          do
          {
            bstrLeft = 0LL;
            pbstrResult = 0LL;
            (*(void (__fastcall **)(BSTR, _QWORD, BSTR *))(*(_QWORD *)v54 + 56LL))(v54, (unsigned int)v26, &pbstrResult);
            if ( (*(int (__fastcall **)(BSTR, BSTR *))(*(_QWORD *)pbstrResult + 136LL))(pbstrResult, &bstrLeft) >= 0 )
            {
              v62 = 0LL;
              v63 = 0LL;
              v64 = 0LL;
              v65 = 0LL;
              v66 = 0LL;
              v67 = 0LL;
              v68 = 0LL;
              v28 = COperator::_GetAttributeByName(v27, (struct IXMLDOMNamedNodeMap *)bstrLeft, L"AccessString", &v62);
              if ( v28 < 0 )
              {
                v29 = (COperator *)WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x6Du,
                    &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                    v28);
                }
              }
              v30 = COperator::_GetAttributeByName(v29, (struct IXMLDOMNamedNodeMap *)bstrLeft, L"Username", &v63);
              if ( v30 < 0 )
              {
                v31 = (COperator *)WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x6Eu,
                    &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                    v30);
                }
              }
              v32 = COperator::_GetAttributeByName(
                      v31,
                      (struct IXMLDOMNamedNodeMap *)bstrLeft,
                      (unsigned __int16 *)&stru_1802DCB50,
                      &v64);
              if ( v32 < 0 )
              {
                v33 = (COperator *)WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x6Fu,
                    &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                    v32);
                }
              }
              v34 = COperator::_GetAttributeByName(v33, (struct IXMLDOMNamedNodeMap *)bstrLeft, L"FriendlyName", &v65);
              if ( v34 < 0 )
              {
                v35 = (COperator *)WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x70u,
                    &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                    v34);
                }
              }
              v36 = COperator::_GetAttributeByName(v35, (struct IXMLDOMNamedNodeMap *)bstrLeft, L"Compression", &v67);
              if ( v36 < 0 )
              {
                v37 = (COperator *)WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x71u,
                    &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                    v36);
                }
              }
              v38 = COperator::_GetAttributeByName(v37, (struct IXMLDOMNamedNodeMap *)bstrLeft, L"AuthProtocol", &v68);
              if ( v38 < 0 )
              {
                v39 = (COperator *)WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x72u,
                    &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                    v38);
                }
              }
              bstrString = 0LL;
              if ( (int)COperator::_GetAttributeByName(
                          v39,
                          (struct IXMLDOMNamedNodeMap *)bstrLeft,
                          L"Internet",
                          &bstrString) >= 0 )
              {
                if ( (int)ATL::CComBSTR::ToUpper(&bstrString) < 0
                  || (v40 = ATL::CComBSTR::operator==(&bstrString, (const OLECHAR *)L"TRUE"), BYTE1(v66) = 1, !v40) )
                {
                  BYTE1(v66) = 0;
                }
              }
              SysFreeString(bstrString);
              bstrString = 0LL;
              if ( (int)COperator::_GetAttributeByName(
                          v41,
                          (struct IXMLDOMNamedNodeMap *)bstrLeft,
                          L"Purchase",
                          &bstrString) >= 0 )
              {
                if ( (int)ATL::CComBSTR::ToUpper(&bstrString) < 0
                  || (v42 = ATL::CComBSTR::operator==(&bstrString, (const OLECHAR *)L"TRUE"), LOBYTE(v66) = 1, !v42) )
                {
                  LOBYTE(v66) = 0;
                }
              }
              SysFreeString(bstrString);
              bstrString = 0LL;
              if ( (int)COperator::_GetAttributeByName(
                          v43,
                          (struct IXMLDOMNamedNodeMap *)bstrLeft,
                          L"AutoConnectOrder",
                          &bstrString) < 0 )
                HIDWORD(v66) = 0;
              else
                HIDWORD(v66) = _wtoi((const wchar_t *)bstrString);
              SysFreeString(bstrString);
              bstrString = 0LL;
              v44 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**((_QWORD **)v16 + 10) + 40LL))(
                      *((_QWORD *)v16 + 10),
                      &v62);
              if ( v44 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x73u,
                  &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                  v44);
              }
              SysFreeString(0LL);
              SysFreeString(v68);
              SysFreeString(v67);
              SysFreeString(v65);
              SysFreeString(v64);
              SysFreeString(v63);
              SysFreeString(v62);
            }
            if ( pbstrResult )
              (*(void (__fastcall **)(BSTR))(*(_QWORD *)pbstrResult + 16LL))(pbstrResult);
            if ( bstrLeft )
              (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrLeft + 16LL))(bstrLeft);
            ++v26;
          }
          while ( v26 < (int)lpsz );
          v2 = v59;
        }
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Cu, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v25);
      }
    }
    if ( v54 )
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)v54 + 16LL))(v54);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Bu, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v24);
  }
  v54 = 0LL;
  v45 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v54, L"./TrustedCertificateList/TrustedCertificate");
  inited = v45;
  if ( v45 >= 0 )
  {
    bstrLeft = 0LL;
    inited = ((__int64 (__fastcall *)(struct IUnknown *, BSTR, BSTR *))v56->__vftable[12].QueryInterface)(
               v56,
               v54,
               &bstrLeft);
    if ( inited >= 0 && bstrLeft )
    {
      v46 = (*(__int64 (__fastcall **)(BSTR, LPCOLESTR *))(*(_QWORD *)bstrLeft + 64LL))(bstrLeft, &lpsz);
      inited = v46;
      if ( v46 >= 0 )
      {
        v47 = 0;
        if ( (int)lpsz > 0 )
        {
          do
          {
            pbstrResult = 0LL;
            (*(void (__fastcall **)(BSTR, _QWORD, BSTR *))(*(_QWORD *)bstrLeft + 56LL))(
              bstrLeft,
              (unsigned int)v47,
              &pbstrResult);
            bstrString = 0LL;
            inited = (*(__int64 (__fastcall **)(BSTR, BSTR *))(*(_QWORD *)pbstrResult + 136LL))(
                       pbstrResult,
                       &bstrString);
            if ( inited >= 0 )
            {
              v69 = 0LL;
              v70[0] = 0LL;
              v49 = COperator::_GetAttributeByName(v48, (struct IXMLDOMNamedNodeMap *)bstrString, L"SubjectName", v70);
              if ( v49 < 0 )
              {
                v50 = (COperator *)WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
                {
                  WPP_SF_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x76u,
                    &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                    v49);
                }
              }
              v51 = COperator::_GetAttributeByName(v50, (struct IXMLDOMNamedNodeMap *)bstrString, L"IssuerName", &v69);
              if ( v51 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x77u,
                  &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                  v51);
              }
              v52 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**((_QWORD **)this + 11) + 40LL))(
                      *((_QWORD *)this + 11),
                      &v69);
              inited = v52;
              if ( v52 < 0
                && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x78u,
                  &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
                  v52);
              }
              SysFreeString(v70[0]);
              SysFreeString(v69);
            }
            if ( bstrString )
              (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrString + 16LL))(bstrString);
            if ( pbstrResult )
              (*(void (__fastcall **)(BSTR))(*(_QWORD *)pbstrResult + 16LL))(pbstrResult);
            ++v47;
          }
          while ( v47 < (int)lpsz );
          v2 = v59;
          v5 = pbstr;
        }
      }
      else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x75u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v46);
      }
    }
    if ( bstrLeft )
      (*(void (__fastcall **)(BSTR))(*(_QWORD *)bstrLeft + 16LL))(bstrLeft);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x74u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v45);
  }
  SysFreeString(v54);
  SysFreeString(bstrRight);
  if ( v58 )
    ((void (__fastcall *)(struct IXMLDOMNamedNodeMap *))v58->Release)(v58);
LABEL_204:
  SysFreeString(v5);
LABEL_205:
  if ( v61 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
  if ( v56 )
    ((void (__fastcall *)(struct IUnknown *))v56->Release)(v56);
LABEL_209:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x79u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  if ( v2 )
    ((void (__fastcall *)(struct IXMLDOMDocument2 *))v2->lpVtbl->Release)(v2);
  return (unsigned int)inited;
}
