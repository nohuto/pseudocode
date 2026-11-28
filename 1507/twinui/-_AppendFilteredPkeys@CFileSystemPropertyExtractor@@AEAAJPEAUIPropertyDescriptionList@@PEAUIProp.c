/*
 * XREFs of ?_AppendFilteredPkeys@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@PEAUIPropertyKeyStore@@1@Z @ 0x18036BA0C
 * Callers:
 *     ?_GetMatchingPropsList@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyDescriptionList@@@Z @ 0x18036BDC0 (-_GetMatchingPropsList@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyDescriptionList@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_AppendFilteredPkeys(
        CFileSystemPropertyExtractor *this,
        struct IPropertyDescriptionList *a2,
        struct IPropertyKeyStore *a3,
        struct IPropertyKeyStore *a4)
{
  int v7; // edi
  unsigned int i; // esi
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  unsigned int v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+30h] [rbp-20h] BYREF

  v7 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v11);
  if ( v7 >= 0 )
  {
    for ( i = 0; i < v11; ++i )
    {
      if ( v7 < 0 )
        break;
      lpVtbl = a2->lpVtbl;
      v12 = 0LL;
      v7 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))lpVtbl->GetAt)(
             a2,
             i,
             &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
             &v12);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, v13);
        if ( v7 >= 0
          && (!a3
           || !(*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, _BYTE *))(*(_QWORD *)a3 + 56LL))(a3, v13))
          && (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, _BYTE *))(*(_QWORD *)a4 + 56LL))(a4, v13) == 1 )
        {
          v7 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, _BYTE *))(*(_QWORD *)a4 + 40LL))(a4, v13);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
  }
  return (unsigned int)v7;
}
