/*
 * XREFs of _generateUserLogonCredNode @ 0x180225828
 * Callers:
 *     ?_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z @ 0x180224910 (-_generateContextNode@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEAUWWAN_CONTEXT_INFO@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _decryptData @ 0x180224844 (_decryptData.c)
 *     ?XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z @ 0x18022721C (-XcAddChildElement@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG22PEAPEAU2@@Z.c)
 *     ?XcAddChildElementBoolean@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2HPEAPEAU2@@Z @ 0x1802274FC (-XcAddChildElementBoolean@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2HPEAPEAU2@@Z.c)
 *     ?XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z @ 0x1802276BC (-XcAddChildElementHexBinary@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2PEAEKPEAPEAU2@@Z.c)
 */

__int64 __fastcall generateUserLogonCredNode(struct IXMLDOMDocument2 *a1, __int64 a2, __int64 a3, int a4)
{
  struct IXMLDOMNode *v7; // rdx
  const unsigned __int16 *v8; // rsi
  const unsigned __int16 *v9; // r9
  DWORD LastError; // edi
  struct IXMLDOMNode *v12; // rdi
  const unsigned __int16 *v13; // r9
  unsigned int v14; // r12d
  const unsigned __int16 *v15; // r9
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  BYTE *v19; // rbx
  __int64 v20; // rax
  DWORD v21; // ebx
  DWORD v22; // r12d
  struct IXMLDOMNode **dwFlags; // [rsp+28h] [rbp-D8h]
  struct IXMLDOMNode **pDataOut; // [rsp+30h] [rbp-D0h]
  struct IXMLDOMNode **pDataOuta; // [rsp+30h] [rbp-D0h]
  struct IXMLDOMNode *v26; // [rsp+40h] [rbp-C0h] BYREF
  DATA_BLOB v27; // [rsp+48h] [rbp-B8h] BYREF
  DATA_BLOB pDataIn; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v29[256]; // [rsp+70h] [rbp-90h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v26);
  v8 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  v9 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !a4 )
    v9 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  LastError = XcAddChildElement(a1, v7, L"UserLogonCred", v9, 0LL, &v26);
  if ( LastError )
    goto LABEL_4;
  v12 = v26;
  v13 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
  if ( !a4 )
    v13 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
  v14 = XcAddChildElement(
          a1,
          v26,
          (const unsigned __int16 *)&stru_1802D97E8,
          v13,
          (const unsigned __int16 *)(a3 + 210),
          0LL);
  if ( v14 )
    goto LABEL_8;
  if ( *(_DWORD *)(a3 + 4) )
  {
    v15 = L"http://www.microsoft.com/networking/WWAN/profile/v4";
    if ( !a4 )
      v15 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
    v14 = XcAddChildElementBoolean(a1, v12, L"IgnorePassword", v15, 1, dwFlags);
    if ( v14 )
    {
LABEL_8:
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v26);
      return v14;
    }
  }
  v16 = *(_DWORD *)(a3 + 724);
  if ( v16 && (*(_BYTE *)a3 & 4) != 0 )
  {
    if ( v16 == 1 )
    {
      v17 = *(_DWORD *)(a3 + 1248);
      if ( !v17 )
      {
        v19 = (BYTE *)(a3 + 728);
        v27.cbData = 0;
        v20 = -1LL;
        v27.pbData = 0LL;
        do
          ++v20;
        while ( *(_WORD *)&v19[2 * v20] );
        pDataIn.pbData = v19;
        pDataIn.cbData = 2 * v20;
        if ( !CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 0, &v27) )
        {
          LastError = GetLastError();
          if ( v27.pbData )
            LocalFree(v27.pbData);
LABEL_4:
          ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v26);
          return LastError;
        }
        if ( !a4 )
          v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
        v21 = XcAddChildElementHexBinary(
                a1,
                v12,
                (const unsigned __int16 *)&stru_1802DCB50,
                v8,
                v27.pbData,
                v27.cbData,
                pDataOuta);
        if ( v27.pbData )
          LocalFree(v27.pbData);
        goto LABEL_32;
      }
      if ( !a4 )
        v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
      v18 = XcAddChildElementHexBinary(
              a1,
              v12,
              (const unsigned __int16 *)&stru_1802DCB50,
              v8,
              *(unsigned __int8 **)(a3 + 1256),
              v17,
              pDataOut);
    }
    else
    {
      v22 = *(_DWORD *)(a3 + 1248);
      if ( v22 )
      {
        v29[0] = 0;
        memset_0(&v29[1], 0, 0x1FEuLL);
        v21 = decryptData(*(BYTE **)(a3 + 1256), v22, v29, 0x200u);
        if ( !v21 )
        {
          v29[255] = 0;
          if ( !a4 )
            v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
          v21 = XcAddChildElement(a1, v12, (const unsigned __int16 *)&stru_1802DCB50, v8, v29, 0LL);
        }
        memset(v29, 0, sizeof(v29));
        goto LABEL_32;
      }
      if ( !a4 )
        v8 = L"http://www.microsoft.com/networking/WWAN/profile/v1";
      v18 = XcAddChildElement(
              a1,
              v12,
              (const unsigned __int16 *)&stru_1802DCB50,
              v8,
              (const unsigned __int16 *)(a3 + 728),
              0LL);
    }
    v21 = v18;
LABEL_32:
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v26);
    return v21;
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v26);
  return 0LL;
}
