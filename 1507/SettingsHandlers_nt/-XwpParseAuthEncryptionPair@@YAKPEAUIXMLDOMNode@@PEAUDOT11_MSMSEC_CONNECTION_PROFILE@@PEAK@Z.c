/*
 * XREFs of ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x1802297C4
 * Callers:
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18022AAF0 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180203E14 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180228200 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z @ 0x180228948 (-XcGetSingleNode@@YAKPEAUIXMLDOMNode@@PEBGPEAPEAU1@@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180228C7C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180228CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseAuthEncryptionPair(
        struct IXMLDOMNode *a1,
        struct DOT11_MSMSEC_CONNECTION_PROFILE *a2,
        unsigned int *a3)
{
  struct IXMLDOMNode *v4; // r9
  unsigned int SingleNode; // eax
  unsigned int LastError; // ebx
  unsigned int *v7; // rax
  unsigned int *v8; // rdi
  unsigned int v9; // r14d
  int v10; // ecx
  char v11; // al
  struct IXMLDOMNode *v13[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int *v14; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+98h] [rbp+48h] BYREF

  v14 = a3;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v13);
  SingleNode = XcGetSingleNode(v4, L"WLANProfile:authEncryption", v13);
  LastError = SingleNode;
  if ( SingleNode == 1168 )
  {
    LastError = 0;
    goto LABEL_21;
  }
  if ( SingleNode )
    goto LABEL_21;
  v7 = (unsigned int *)Xc_Process_user_allocate(8uLL);
  v8 = v7;
  if ( !v7 )
  {
    LastError = GetLastError();
LABEL_18:
    if ( !LastError )
      goto LABEL_21;
    goto LABEL_19;
  }
  LastError = XcGetNodeEnumValue(v13[0], L"WLANProfile:authentication", (LPCWSTR *)&off_18030F790, 6u, v7, 0, 0, 0LL);
  if ( !LastError )
  {
    LastError = XcGetNodeEnumValue(v13[0], L"WLANProfile:encryption", (LPCWSTR *)&off_18030F750, 4u, v8 + 1, 0, 0, 0LL);
    if ( !LastError )
    {
      LastError = XcGetNodeEnumValue(
                    v13[0],
                    L"WLANProfile:useOneX",
                    (LPCWSTR *)&off_180279B60,
                    4u,
                    &v15,
                    1,
                    0,
                    (int *)&v14);
      if ( !LastError )
      {
        if ( (_DWORD)v14 )
          v9 = v15;
        else
          v9 = *v8 == 3 || *v8 == 6;
        LastError = XcGetNodeEnumValue(
                      v13[0],
                      L"WLANProfileV2:FIPSMode",
                      (LPCWSTR *)&off_180279B60,
                      4u,
                      &v15,
                      1,
                      0,
                      (int *)&v14);
        if ( !LastError )
        {
          v10 = (int)v14;
          v11 = (char)v14;
          *(_DWORD *)a2 &= ~0x1000u;
          *(_DWORD *)a2 |= (v11 & 1) << 12;
          *((_QWORD *)a2 + 3) = v8;
          *((_DWORD *)a2 + 4) = 1;
          *((_DWORD *)a2 + 8) = v9;
          if ( !v10 )
            goto LABEL_21;
          *((_DWORD *)a2 + 35) = (v15 != 0) + 1;
          goto LABEL_18;
        }
      }
    }
  }
LABEL_19:
  if ( v8 )
    Xc_Process_user_free(v8);
LABEL_21:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v13);
  return LastError;
}
