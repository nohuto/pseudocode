/*
 * XREFs of _parseUserLogonCredNode @ 0x180226C60
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x18000D504 (memcpy_0.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _getOptNodeStringValue @ 0x180225B7C (_getOptNodeStringValue.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180228200 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z @ 0x1802282FC (-XcGetNodeHexBinaryValue@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAEPEAK@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802284B0 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180228948 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180228CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     WwanMemAlloc @ 0x180256B14 (WwanMemAlloc.c)
 */

unsigned int __fastcall parseUserLogonCredNode(struct IXMLDOMNode *a1, __int64 a2, __int64 a3, int a4)
{
  DWORD v5; // ebx
  const unsigned __int16 *v6; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v10; // rdx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  DWORD SingleNode; // eax
  size_t v14; // rsi
  void *v15; // rax
  void *v16; // rdx
  const wchar_t *v17; // rdx
  __int64 v18; // rax
  DWORD LastError; // edi
  __int64 v20; // rax
  void *v21; // rcx
  DWORD cbData; // eax
  BYTE *pbData; // rdx
  size_t v24; // r8
  const unsigned __int16 *dwFlags; // [rsp+28h] [rbp-38h]
  DATA_BLOB *pDataOut; // [rsp+30h] [rbp-30h]
  DATA_BLOB v27; // [rsp+40h] [rbp-20h] BYREF
  DATA_BLOB pDataIn; // [rsp+50h] [rbp-10h] BYREF
  void *Src; // [rsp+98h] [rbp+38h] BYREF
  size_t Size; // [rsp+A8h] [rbp+48h] BYREF

  v5 = 0;
  v6 = L"MBNProfileV4:UserName";
  if ( !a4 )
    v6 = L"MBNProfile:UserName";
  result = XcGetNodeStringValue(a1, v6, (unsigned __int16 *)(a2 + 3418), 0x100uLL, 0, dwFlags, (int *)pDataOut);
  if ( !result )
  {
    *(_DWORD *)(a2 + 3208) |= 2u;
    v10 = L"MBNProfileV4:IgnorePassword";
    if ( !a4 )
      v10 = L"MBNProfile:IgnorePassword";
    result = XcGetNodeEnumValue(
               a1,
               v10,
               (const struct _XC_STRING_VALUE_MAPPING *)&off_180279B60,
               4u,
               (unsigned int *)(a2 + 3212),
               1,
               0,
               0LL);
    if ( !result )
    {
      v11 = *(_DWORD *)(a2 + 3932);
      if ( !v11 )
        return 0;
      if ( v11 == 1 )
      {
        ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v27);
        Src = 0LL;
        v12 = L"MBNProfileV4:Password";
        if ( !a4 )
          v12 = L"MBNProfile:Password";
        SingleNode = XcGetSingleNode(a1, v12, (struct IXMLDOMNode **)&v27);
        if ( SingleNode == 1168 )
          goto LABEL_17;
        if ( SingleNode
          || (SingleNode = XcGetNodeHexBinaryValue(
                             *(struct IXMLDOMNode **)&v27.cbData,
                             L".",
                             (unsigned __int8 **)&Src,
                             (unsigned int *)&Size)) != 0 )
        {
LABEL_16:
          v5 = SingleNode;
LABEL_17:
          ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v27);
          return v5;
        }
        v14 = (unsigned int)Size;
        v15 = (void *)WwanMemAlloc((unsigned int)Size);
        *(_QWORD *)(a2 + 4464) = v15;
        if ( !v15 )
        {
          Xc_Process_user_free(Src);
          SingleNode = GetLastError();
          goto LABEL_16;
        }
        v16 = Src;
        *(_DWORD *)(a2 + 3208) |= 4u;
        *(_DWORD *)(a2 + 4456) = v14;
        memcpy_0(v15, v16, v14);
        Xc_Process_user_free(Src);
        ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v27);
        return 0;
      }
      if ( *(_DWORD *)(a2 + 3212) )
        return 0;
      v17 = L"MBNProfileV4:Password";
      if ( !a4 )
        v17 = L"MBNProfile:Password";
      result = getOptNodeStringValue((__int64)a1, (__int64)v17, (unsigned __int16 *)(a2 + 3936), 0x100uLL, &Size);
      if ( result )
        return result;
      if ( !(_DWORD)Size )
        return 0;
      v27.cbData = 0;
      v18 = -1LL;
      v27.pbData = 0LL;
      do
        ++v18;
      while ( *(_WORD *)(a2 + 3936 + 2 * v18) );
      pDataIn.pbData = (BYTE *)(a2 + 3936);
      pDataIn.cbData = 2 * v18;
      if ( CryptProtectData(&pDataIn, 0LL, 0LL, 0LL, 0LL, 0, &v27) )
      {
        v20 = WwanMemAlloc(v27.cbData);
        *(_QWORD *)(a2 + 4464) = v20;
        v21 = (void *)v20;
        if ( v20 )
        {
          cbData = v27.cbData;
          pbData = v27.pbData;
          v24 = v27.cbData;
          *(_DWORD *)(a2 + 3208) |= 4u;
          *(_DWORD *)(a2 + 4456) = cbData;
          memcpy_0(v21, pbData, v24);
          LocalFree(v27.pbData);
          return 0;
        }
      }
      LastError = GetLastError();
      if ( v27.pbData )
        LocalFree(v27.pbData);
      return LastError;
    }
  }
  return result;
}
