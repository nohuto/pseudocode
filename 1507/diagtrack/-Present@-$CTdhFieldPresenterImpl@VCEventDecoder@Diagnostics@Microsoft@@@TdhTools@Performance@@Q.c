/*
 * XREFs of ?Present@?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@QEAAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@QEBX_K_N5@Z @ 0x180091538
 * Callers:
 *     ?OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008DF70 (-OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEventVisitorImp.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z @ 0x1800911F8 (--4-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBG@Z.c)
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x180091C2C (-Empty@-$CSimpleStringT@G$0A@@ATL@@QEAAXXZ.c)
 *     ?RtlIpv6AddressToStringT@?$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAPEAGPEBUin6_addr@@PEAG@Z @ 0x180092104 (-RtlIpv6AddressToStringT@-$CTdhFieldPresenterImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTool.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x180092704 (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ @ 0x1800927F4 (-Format@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ.c)
 *     ?AppendFormat@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ @ 0x1800928AC (-AppendFormat@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Performance::TdhTools::CTdhFieldPresenterImpl<Microsoft::Diagnostics::CEventDecoder>::Present(
        __int64 a1,
        char **a2,
        int a3,
        int a4,
        SYSTEMTIME *Src,
        size_t Size,
        char a7)
{
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // edi
  const wchar_t *v15; // rax
  __int64 wYear; // r8
  const wchar_t *v17; // rdx
  size_t v18; // r8
  SYSTEMTIME *p_wMonth; // r9
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  u_long v24; // eax
  int v25; // edi
  double v26; // xmm2_8
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  unsigned __int64 v31; // xmm0_8
  int v32; // edi
  sockaddr *p_saAddress; // r9
  __int64 v34; // r8
  unsigned int v35; // r14d
  const wchar_t *v36; // r13
  char *v37; // rax
  unsigned __int64 v38; // r15
  signed int v39; // edi
  char *v40; // rax
  wchar_t *v41; // rdx
  char **v42; // rcx
  int v43; // ebx
  int v44; // ebx
  int v45; // ebx
  BOOL v46; // eax
  DWORD dwAddressStringLength[4]; // [rsp+88h] [rbp-2E0h] BYREF
  SYSTEMTIME SystemTime; // [rsp+98h] [rbp-2D0h] BYREF
  sockaddr saAddress; // [rsp+B0h] [rbp-2B8h] BYREF
  WCHAR szAddressString[256]; // [rsp+130h] [rbp-238h] BYREF

  ATL::CSimpleStringT<unsigned short,0>::Empty(a2);
  if ( a3 > 300 )
  {
    if ( a3 == 301 )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
        a2,
        L"%.*hs",
        Size - 2,
        &Src->wMonth);
      return 0LL;
    }
    if ( (unsigned int)(a3 - 302) <= 8 )
    {
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
        a2,
        (char *)L"<WBEM types not supported>");
      return 262403LL;
    }
    goto LABEL_115;
  }
  if ( a3 == 300 )
  {
    p_wMonth = (SYSTEMTIME *)&Src->wMonth;
    v18 = Size - 2;
    goto LABEL_23;
  }
  if ( a3 > 11 )
  {
    if ( a3 > 17 )
    {
      v43 = a3 - 18;
      if ( !v43 )
      {
        SystemTime = *Src;
        v46 = SystemTimeToFileTime(&SystemTime, (LPFILETIME)dwAddressStringLength);
        v42 = a2;
        if ( v46 )
        {
          ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
            a2,
            L"%I64d",
            dwAddressStringLength[0] + ((unsigned __int64)dwAddressStringLength[1] << 32));
          return 0LL;
        }
        v41 = L"<invalidtime>";
        goto LABEL_95;
      }
      v44 = v43 - 1;
      if ( v44 )
      {
        v45 = v44 - 1;
        if ( !v45 )
        {
          wYear = *(unsigned int *)&Src->wYear;
          v17 = L"0x%X";
          goto LABEL_35;
        }
        if ( v45 == 1 )
        {
          wYear = *(_QWORD *)&Src->wYear;
          v17 = L"0x%I64X";
          goto LABEL_35;
        }
        goto LABEL_115;
      }
      if ( ConvertSidToStringSidW(Src, (LPWSTR *)dwAddressStringLength) && *(_QWORD *)dwAddressStringLength )
      {
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
          a2,
          L"%ws");
        LocalFree(*(HLOCAL *)dwAddressStringLength);
        return 0LL;
      }
      v41 = L"<Unknown>";
    }
    else
    {
      if ( a3 == 17 )
      {
        wYear = *(unsigned int *)&Src->wYear + (HIDWORD(*(_QWORD *)&Src->wYear) << 32);
        goto LABEL_34;
      }
      v27 = a3 - 12;
      if ( !v27 )
      {
        v26 = *(double *)&Src->wYear;
        goto LABEL_60;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( !v30 )
          {
            v31 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
            ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
              a2,
              L"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
              *(_QWORD *)&Src->wYear,
              (unsigned __int16)WORD2(*(_QWORD *)&Src->wYear),
              HIWORD(*(_QWORD *)&Src->wYear),
              (unsigned __int8)v31,
              BYTE1(v31),
              BYTE2(v31),
              BYTE3(v31),
              BYTE4(v31),
              BYTE5(v31),
              BYTE6(v31),
              HIBYTE(v31));
            return 0LL;
          }
          if ( v30 == 1 )
          {
            if ( a7 )
              ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
                a2,
                L"0x%X",
                *(unsigned int *)&Src->wYear);
            else
              ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
                a2,
                L"0x%I64X",
                *(_QWORD *)&Src->wYear);
            return 0LL;
          }
          goto LABEL_115;
        }
        v32 = a4 - 24;
        if ( v32 )
        {
          if ( v32 == 1 && Size <= 0x80 )
          {
            memcpy_0(&saAddress, Src, Size);
            dwAddressStringLength[0] = 256;
            if ( WSAAddressToStringW(&saAddress, Size, 0LL, szAddressString, dwAddressStringLength) != -1 )
            {
              p_saAddress = (sockaddr *)szAddressString;
              v34 = dwAddressStringLength[0];
LABEL_81:
              ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
                a2,
                L"%.*ws",
                v34,
                p_saAddress);
              return 0LL;
            }
          }
          v35 = 0;
        }
        else
        {
          v35 = 0;
          if ( !Size )
            return 0LL;
          if ( Size >= 0x10 )
          {
            *(SYSTEMTIME *)dwAddressStringLength = *Src;
            Performance::TdhTools::CTdhFieldPresenterImpl<Microsoft::Diagnostics::CEventDecoder>::RtlIpv6AddressToStringT(
              v10,
              dwAddressStringLength,
              &saAddress);
            p_saAddress = &saAddress;
            v34 = 46LL;
            goto LABEL_81;
          }
        }
        v36 = L"0x";
        v37 = *a2;
        v38 = ((char *)L"0x" - *a2) >> 1;
        dwAddressStringLength[0] = *((_DWORD *)*a2 - 4);
        v39 = dwAddressStringLength[0] + 2;
        if ( (((1 - *((_DWORD *)v37 - 2)) | (*((_DWORD *)v37 - 3) - (dwAddressStringLength[0] + 2))) & 0x80000000) != 0 )
          ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a2, (unsigned int)v39);
        v40 = *a2;
        if ( v38 <= dwAddressStringLength[0] )
          v36 = (const wchar_t *)&v40[2 * v38];
        memcpy_s(&v40[2 * dwAddressStringLength[0]], 4uLL, v36, 4uLL);
        if ( v39 < 0 || v39 > *((_DWORD *)*a2 - 3) )
          ATL::AtlThrowImpl(-2147024809);
        *((_DWORD *)*a2 - 4) = v39;
        *(_WORD *)&(*a2)[2 * v39] = 0;
        while ( v35 < (unsigned int)Size )
          ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::AppendFormat(
            a2,
            L"%02X",
            *((unsigned __int8 *)&Src->wYear + v35++));
        return 0LL;
      }
      v41 = (wchar_t *)L"false";
      if ( *(_DWORD *)&Src->wYear )
        v41 = (wchar_t *)L"true";
    }
    v42 = a2;
LABEL_95:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
      v42,
      (char *)v41);
    return 0LL;
  }
  if ( a3 == 11 )
  {
    v26 = *(float *)&Src->wYear;
LABEL_60:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      a2,
      L"%f",
      v26);
    return 0LL;
  }
  if ( a3 > 5 )
  {
    v20 = a3 - 6;
    if ( !v20 )
    {
      v25 = a4 - 1;
      if ( v25 )
      {
        if ( v25 == 16 )
          v15 = L"0x%04x";
        else
          v15 = L"%u";
      }
      else
      {
        v15 = L"%wc";
      }
      wYear = Src->wYear;
      goto LABEL_18;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v17 = L"%d";
      if ( a4 == 32 )
        v17 = L"0x%08x";
      wYear = *(unsigned int *)&Src->wYear;
      goto LABEL_35;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 == 1 )
        {
          v17 = L"%I64u";
          if ( a4 == 19 )
            v17 = L"0x%016I64x";
          wYear = *(_QWORD *)&Src->wYear;
          goto LABEL_35;
        }
        goto LABEL_115;
      }
      wYear = *(_QWORD *)&Src->wYear;
LABEL_34:
      v17 = L"%I64d";
      goto LABEL_35;
    }
    if ( a4 != 18 )
    {
      switch ( a4 )
      {
        case 20:
          goto LABEL_47;
        case 21:
          v15 = L"%d";
LABEL_49:
          wYear = *(unsigned int *)&Src->wYear;
LABEL_18:
          v17 = v15;
LABEL_35:
          ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
            a2,
            v17,
            wYear);
          return 0LL;
        case 22:
          wYear = ntohs(Src->wYear);
          v17 = L"%5u";
          goto LABEL_35;
        case 23:
          v24 = ntohl(*(_DWORD *)&Src->wYear);
          ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
            a2,
            L"%03d.%03d.%03d.%03d",
            HIBYTE(v24),
            BYTE2(v24),
            BYTE1(v24),
            (unsigned __int8)v24);
          return 0LL;
      }
      if ( a4 != 27 && (unsigned int)(a4 - 29) > 2 )
      {
LABEL_47:
        v15 = L"%u";
        goto LABEL_49;
      }
    }
    v15 = L"0x%08x";
    goto LABEL_49;
  }
  if ( a3 == 5 )
  {
    wYear = (unsigned int)(__int16)Src->wYear;
    goto LABEL_20;
  }
  if ( a3 )
  {
    v11 = a3 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            v14 = a4 - 1;
            if ( v14 )
            {
              if ( v14 == 15 )
                v15 = L"0x%02x";
              else
                v15 = L"%u";
            }
            else
            {
              v15 = L"%hc";
            }
            wYear = LOBYTE(Src->wYear);
            goto LABEL_18;
          }
LABEL_115:
          ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
            a2,
            (char *)L"<unknown TDH type>");
          return 262403LL;
        }
        wYear = (unsigned int)SLOBYTE(Src->wYear);
LABEL_20:
        v17 = L"%d";
        goto LABEL_35;
      }
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
        a2,
        L"%.*hs",
        Size,
        Src);
      return 0LL;
    }
    v18 = Size;
    p_wMonth = Src;
LABEL_23:
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
      a2,
      L"%.*ws",
      v18 >> 1,
      p_wMonth);
  }
  return 0LL;
}
