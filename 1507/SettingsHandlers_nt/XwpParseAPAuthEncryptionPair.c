/*
 * XREFs of XwpParseAPAuthEncryptionPair @ 0x18022B23C
 * Callers:
 *     XwpParseAPSecuritySettings @ 0x18022BA74 (XwpParseAPSecuritySettings.c)
 * Callees:
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180228200 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180228C7C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180228CE0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XwpParseAPAuthEncryptionPair(struct IXMLDOMNode *a1, __int64 a2, _DWORD *a3)
{
  unsigned int *v6; // rax
  unsigned int *v7; // rbx
  unsigned int LastError; // edi

  if ( a3 )
    *a3 = 0;
  v6 = (unsigned int *)Xc_Process_user_allocate(8uLL);
  v7 = v6;
  if ( !v6 )
  {
    LastError = GetLastError();
    goto LABEL_8;
  }
  LastError = XcGetNodeEnumValue(a1, L"WLANAPProfile:authentication", (LPCWSTR *)&off_18030FC50, 6u, v6, 0, 0, 0LL);
  if ( !LastError )
  {
    LastError = XcGetNodeEnumValue(a1, L"WLANAPProfile:encryption", (LPCWSTR *)&off_18030FC10, 4u, v7 + 1, 0, 0, 0LL);
    if ( !LastError )
    {
      *(_QWORD *)(a2 + 24) = v7;
      v7 = 0LL;
      *(_DWORD *)(a2 + 32) = 0;
      *(_DWORD *)(a2 + 16) = 1;
LABEL_8:
      if ( !LastError )
        return LastError;
    }
  }
  if ( a3 )
    *a3 = 0;
  if ( v7 )
    Xc_Process_user_free(v7);
  return LastError;
}
