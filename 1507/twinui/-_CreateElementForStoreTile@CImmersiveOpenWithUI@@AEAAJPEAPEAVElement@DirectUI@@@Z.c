/*
 * XREFs of ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802754C4
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180276068 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z @ 0x180272350 (-GetUIName@CStoreHandler@@UEAAJPEAPEAG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateElementForStoreTile(HSTRING *this, struct DirectUI::Element **a2)
{
  int v4; // ebx
  HSTRING v5; // rdi
  HSTRING v6; // rax
  __int64 v7; // rdi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  bool v10; // zf
  CStoreHandler *v11; // rcx
  int UIName; // eax
  __int64 v13; // r8
  unsigned __int16 *v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  PCWSTR pszItem; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  DirectUI::Element *v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int16 *ppv; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v23; // [rsp+B0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v21 = 0LL;
  ppv = 0LL;
  v4 = -2147467259;
  v23 = 0LL;
  if ( ((int)Windows::Internal::String::GetLpcwstr(this + 186, (PCWSTR *)&ppv) < 0
     || (int)Windows::Internal::String::GetLpcwstr(this + 185, (PCWSTR *)&v23) < 0)
    && *((_BYTE *)this + 423) )
  {
    goto LABEL_21;
  }
  if ( (*((_BYTE *)this + 428) & 0x20) != 0 )
  {
    v5 = this[187];
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)(v5 + 6),
           (__int64)ppv,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)(v5 + 12),
             (__int64)v23,
             0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 < 0 )
      goto LABEL_21;
  }
  v6 = this[187];
  pszItem = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v7 = *((_QWORD *)v6 + 2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v19 = -1LL;
  v20 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v7 + 24LL))(
         v7,
         458757LL,
         0LL,
         &pszItem);
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           pszItem,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(HSTRING, unsigned __int16 *, __int64, DirectUI::Element **))(*(_QWORD *)this[25]
                                                                                                 + 48LL))(
             this[25],
             ppv,
             6LL,
             &v21);
      if ( v4 >= 0 )
      {
        DirectUI::Element::SetID(v21, L"StoreTile");
        v8 = StrToID(L"DisplayName");
        Descendent = DirectUI::Element::FindDescendent(v21, v8);
        if ( Descendent )
        {
          v10 = (*((_BYTE *)this + 428) & 0x20) == 0;
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          if ( v10 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
            v16 = -1LL;
            v17 = -1LL;
            UIName = TResourceStringAllocCopyEx<unsigned short *>(
                       &_ImageBase,
                       3119LL,
                       v13,
                       &ResourceStringAllocCopyExCoAlloc,
                       0LL,
                       &v15);
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
            v11 = (CStoreHandler *)this[187];
            v16 = -1LL;
            v17 = -1LL;
            UIName = CStoreHandler::GetUIName(v11, &v15);
          }
          v4 = UIName;
          if ( UIName >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, v15);
            DirectUI::Element::SetAccName(v21, v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  if ( v4 < 0 )
  {
LABEL_21:
    if ( v21 )
      DirectUI::Element::Destroy(v21, 1);
  }
  else
  {
    *a2 = v21;
  }
  return (unsigned int)v4;
}
