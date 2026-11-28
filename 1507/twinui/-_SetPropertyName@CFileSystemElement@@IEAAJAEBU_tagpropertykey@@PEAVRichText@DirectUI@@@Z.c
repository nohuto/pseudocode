/*
 * XREFs of ?_SetPropertyName@CFileSystemElement@@IEAAJAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z @ 0x1803687FC
 * Callers:
 *     ?SetProperties@CFileSystemElement@@QEAAXPEAGU_tagpropertykey@@_N01@Z @ 0x180366D54 (-SetProperties@CFileSystemElement@@QEAAXPEAGU_tagpropertykey@@_N01@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000FB90 (ShellConstructMessageStringW.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ArrayContainsPKEY@@YA_NAEBU_tagpropertykey@@PEBU1@_K@Z @ 0x18036B5CC (-ArrayContainsPKEY@@YA_NAEBU_tagpropertykey@@PEBU1@_K@Z.c)
 */

__int64 __fastcall CFileSystemElement::_SetPropertyName(
        CFileSystemElement *this,
        const struct _tagpropertykey *a2,
        struct DirectUI::RichText *a3)
{
  HRESULT Error; // ebx
  void *v7; // rdi
  int v8; // eax
  void *v9; // rcx
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-D8h] BYREF
  struct _tagpropertykey v15; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY v16; // [rsp+44h] [rbp-BCh]
  PROPERTYKEY v17; // [rsp+58h] [rbp-A8h]
  PROPERTYKEY v18; // [rsp+6Ch] [rbp-94h]
  PROPERTYKEY v19; // [rsp+80h] [rbp-80h]
  PROPERTYKEY v20; // [rsp+94h] [rbp-6Ch]
  PROPERTYKEY v21; // [rsp+A8h] [rbp-58h]
  PROPERTYKEY v22; // [rsp+BCh] [rbp-44h]
  PROPERTYKEY v23; // [rsp+D0h] [rbp-30h]
  PROPERTYKEY v24; // [rsp+E4h] [rbp-1Ch]
  PROPERTYKEY v25; // [rsp+F8h] [rbp-8h]
  PROPERTYKEY v26; // [rsp+10Ch] [rbp+Ch]
  PROPERTYKEY v27; // [rsp+120h] [rbp+20h]
  PROPERTYKEY v28; // [rsp+134h] [rbp+34h]

  v15 = PKEY_ItemPathDisplay;
  v16 = PKEY_ItemPathDisplayNarrow;
  v17 = PKEY_ItemFolderNameDisplay;
  Error = 0;
  v18 = PKEY_ItemFolderPathDisplay;
  v19 = PKEY_ItemFolderPathDisplayNarrow;
  v20 = PKEY_Search_AutoSummary;
  v21 = PKEY_Search_QueryFocusedSummary;
  v22 = PKEY_Size;
  v23 = PKEY_DateModified;
  v24 = PKEY_ItemTypeText;
  v25 = PKEY_Music_Artist;
  v26 = PKEY_Music_AlbumTitle;
  v27 = PKEY_ItemDate;
  v28 = PKEY_Media_Duration;
  if ( !ArrayContainsPKEY(a2, &v15, 0xEuLL)
    && ((*((_BYTE *)this + 936) & 2) == 0 || !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_Author)) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Error = PSGetPropertyDescription(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
    if ( Error >= 0 )
    {
      v7 = ppv;
      pv = 0LL;
      CoTaskMemFree(0LL);
      v8 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v7 + 48LL))(v7, &pv);
      v9 = pv;
      Error = v8;
      if ( v8 >= 0 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *((_WORD *)pv + v10) );
        if ( v10 )
        {
          v11 = (unsigned __int16 *)ShellConstructMessageStringW((__int64)&_ImageBase, 4703LL, pv);
          LocalFree(0LL);
          if ( v11 )
          {
            DirectUI::Element::SetContentString(a3, v11);
            DirectUI::Element::SetAccValue(a3, v11);
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
          LocalFree(v11);
          v9 = pv;
        }
      }
      CoTaskMemFree(v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)Error;
}
