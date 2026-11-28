/*
 * XREFs of ?_SetErrorLocationAndLog@CAppSpaceXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x180313A0C
 * Callers:
 *     ?_ParseXML@CAppSpaceXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180312FD0 (-_ParseXML@CAppSpaceXMLParser@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zqqzdd @ 0x180313F18 (Template_zqqzdd.c)
 */

void __fastcall CAppSpaceXMLParser::_SetErrorLocationAndLog(CAppSpaceXMLParser *this, struct IXmlReader *a2, int a3)
{
  const wchar_t *v4; // rcx
  const wchar_t *v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+78h] [rbp+10h] BYREF
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v4 = L"*UNKNOWN*";
  v7 = L"*UNKNOWN*";
  if ( a2 )
  {
    *((_DWORD *)this + 14) = -1;
    *((_DWORD *)this + 15) = -1;
    if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetLineNumber)(a2, &v8) >= 0 )
      *((_DWORD *)this + 14) = v8;
    if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetLinePosition)(a2, &v9) >= 0 )
      *((_DWORD *)this + 15) = v9;
    ((void (__fastcall *)(struct IXmlReader *, const wchar_t **, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v7, 0LL);
    v4 = v7;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20) != 0 )
    Template_zqqzdd(
      v4,
      &ImmersiveShell_AppSpace_ParseXML_Error,
      *((_QWORD *)this + 13),
      *((unsigned int *)this + 56),
      a3,
      v4,
      *((_DWORD *)this + 14),
      *((_DWORD *)this + 15));
}
