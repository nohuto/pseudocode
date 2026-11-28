/*
 * XREFs of SHMapUrlToZone @ 0x180529FF8
 * Callers:
 *     ?_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z @ 0x1805160B0 (-_GetScopeItemName@@YAJPEAUIScopeItem@@W4_SIGDN@@U_tagpropertykey@@PEAPEAG@Z.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x180516874 (SHDisplayNameFromScopeAndSubQueries.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SHMapUrlToZone(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // edi
  HRESULT v7; // eax
  LPVOID v8; // rsi
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = a2;
  if ( a1 && a4 )
  {
    ppv = 0LL;
    if ( IUnknown_QueryService(0LL, &IID_IInternetSecurityManager, &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b, &ppv) >= 0
      || (v6 = CoCreateInstance(
                 &CLSID_InternetSecurityManager,
                 0LL,
                 1u,
                 &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                 &ppv),
          v6 >= 0) )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)ppv + 40LL))(ppv, a1, a4, 1LL);
      v8 = ppv;
      v6 = v7;
      ppv = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
