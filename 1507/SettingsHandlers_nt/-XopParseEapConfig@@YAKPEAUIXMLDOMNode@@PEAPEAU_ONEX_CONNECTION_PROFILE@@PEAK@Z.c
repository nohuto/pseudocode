/*
 * XREFs of ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180256F50
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180256B9C (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180228948 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180228C7C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180228CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 *     OneXSetEapConnectionData @ 0x180257924 (OneXSetEapConnectionData.c)
 */

__int64 __fastcall XopParseEapConfig(struct IXMLDOMNode *a1, struct _ONEX_CONNECTION_PROFILE **a2, unsigned int *a3)
{
  struct IXMLDOMNode *v5; // r9
  unsigned int SingleNode; // ebx
  int v7; // eax
  EAP_ERROR *v8; // rcx
  char *v9; // rax
  __int64 v10; // rcx
  char *v11; // rcx
  unsigned int v12; // eax
  struct _ONEX_CONNECTION_PROFILE *v13; // rdi
  char *v14; // rcx
  SIZE_T dwBytes; // [rsp+30h] [rbp-29h] BYREF
  BYTE *ppConfigOut; // [rsp+38h] [rbp-21h] BYREF
  EAP_ERROR *pEapError; // [rsp+40h] [rbp-19h] BYREF
  struct IXMLDOMNode *v19; // [rsp+48h] [rbp-11h] BYREF
  IXMLDOMNode *pConfigDoc[2]; // [rsp+50h] [rbp-9h] BYREF
  EAP_METHOD_TYPE v21; // [rsp+60h] [rbp+7h] BYREF
  EAP_METHOD_TYPE pEapMethodType; // [rsp+70h] [rbp+17h] BYREF

  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v19);
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(pConfigDoc);
  pEapMethodType.eapType.type = 0;
  ppConfigOut = 0LL;
  pEapError = 0LL;
  dwBytes = 0LL;
  *(_QWORD *)&pEapMethodType.eapType.dwVendorId = 0LL;
  pEapMethodType.dwAuthorId = 0;
  SingleNode = XcGetSingleNode(v5, L"OneX:EAPConfig", &v19);
  if ( SingleNode == 1168 )
    SingleNode = 1206;
  if ( SingleNode )
    goto LABEL_21;
  v7 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, IXMLDOMNode **))v19->get_firstChild)(v19, pConfigDoc);
  SingleNode = v7;
  if ( v7 < 0 )
  {
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      SingleNode = (unsigned __int16)v7;
    if ( SingleNode )
      goto LABEL_21;
  }
  if ( !EapHostPeerConfigXml2Blob(
          0x80u,
          pConfigDoc[0],
          (DWORD *)&dwBytes + 1,
          &ppConfigOut,
          &pEapMethodType,
          &pEapError) )
  {
    v9 = (char *)*a2;
    v10 = *((unsigned int *)*a2 + 16);
    *(_DWORD *)&v9[v10 + 20] &= ~1u;
    *(EAP_METHOD_TYPE *)&v9[v10 + 4] = pEapMethodType;
    v11 = (char *)*a2;
    v21 = pEapMethodType;
    v12 = OneXSetEapConnectionData(v11, &v21, HIDWORD(dwBytes), ppConfigOut, 0LL, &dwBytes);
    SingleNode = v12;
    if ( v12 == 234 || !v12 )
    {
      v13 = (struct _ONEX_CONNECTION_PROFILE *)Xc_Process_user_allocate((unsigned int)dwBytes);
      if ( v13 )
      {
        v14 = (char *)*a2;
        v21 = pEapMethodType;
        SingleNode = OneXSetEapConnectionData(v14, &v21, HIDWORD(dwBytes), ppConfigOut, v13, &dwBytes);
        if ( SingleNode )
          goto LABEL_19;
        Xc_Process_user_free(*a2);
        *a2 = v13;
      }
      else
      {
        SingleNode = GetLastError();
      }
      if ( SingleNode )
      {
LABEL_19:
        if ( v13 )
          Xc_Process_user_free(v13);
      }
    }
LABEL_21:
    v8 = pEapError;
    goto LABEL_22;
  }
  v8 = pEapError;
  SingleNode = 1206;
  if ( !pEapError )
    goto LABEL_24;
  if ( a3 )
    *a3 = pEapError->dwWinError;
LABEL_22:
  if ( v8 )
    EapHostPeerFreeErrorMemory(v8);
LABEL_24:
  if ( ppConfigOut )
    EapHostPeerFreeMemory(ppConfigOut);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(pConfigDoc);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v19);
  return SingleNode;
}
