/*
 * XREFs of ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x180317E18
 * Callers:
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180317A9C (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zqqzdd @ 0x180313F18 (Template_zqqzdd.c)
 *     ?GetNotificationID@CBadgeMetadata@@UEAAJPEAI@Z @ 0x180318130 (-GetNotificationID@CBadgeMetadata@@UEAAJPEAI@Z.c)
 */

void __fastcall CBadgeXMLParser::_SetErrorLocationAndLog(CBadgeXMLParser *this, struct IXmlReader *a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  LPWSTR ppwsz; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  unsigned int v11; // [rsp+90h] [rbp+30h] BYREF
  int v12; // [rsp+98h] [rbp+38h] BYREF
  const wchar_t *v13; // [rsp+A8h] [rbp+48h] BYREF

  v13 = L"*UNKNOWN*";
  if ( a2 )
  {
    *((_DWORD *)this + 8) = -1;
    *((_DWORD *)this + 9) = -1;
    if ( ((int (__fastcall *)(struct IXmlReader *, unsigned int *))a2->lpVtbl->GetLineNumber)(a2, &v11) >= 0 )
      *((_DWORD *)this + 8) = v11;
    if ( ((int (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetLinePosition)(a2, &v12) >= 0 )
      *((_DWORD *)this + 9) = v12;
    ((void (__fastcall *)(struct IXmlReader *, const wchar_t **, _QWORD))a2->lpVtbl->GetLocalName)(a2, &v13, 0LL);
  }
  ppwsz = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
  v6 = *((_QWORD *)this + 2);
  v9 = -1LL;
  v10 = -1LL;
  SHStrDupW(*(LPCWSTR *)(v6 + 40), &ppwsz);
  CBadgeMetadata::GetNotificationID((CBadgeMetadata *)(*((_QWORD *)this + 2) + 24LL), &v11);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
    Template_zqqzdd(
      v7,
      &ImmersiveShell_Badge_ParseXML_Error,
      (const wchar_t *)ppwsz,
      v11,
      a3,
      v13,
      *((_DWORD *)this + 8),
      *((_DWORD *)this + 9));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
}
