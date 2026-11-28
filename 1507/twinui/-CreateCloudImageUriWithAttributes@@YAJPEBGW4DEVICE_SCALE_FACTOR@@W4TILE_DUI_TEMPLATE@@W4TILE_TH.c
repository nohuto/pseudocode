/*
 * XREFs of ?CreateCloudImageUriWithAttributes@@YAJPEBGW4DEVICE_SCALE_FACTOR@@W4TILE_DUI_TEMPLATE@@W4TILE_THEME_SELECTOR@@0PEAPEAG@Z @ 0x180325A58
 * Callers:
 *     ?_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803124C0 (-_ParseNode_image@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _CreateQueryStringWithAttributes @ 0x180325DC8 (_CreateQueryStringWithAttributes.c)
 */

__int64 __fastcall CreateCloudImageUriWithAttributes(
        const WCHAR *a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 **a6)
{
  unsigned __int16 **v6; // r15
  unsigned __int16 *v8; // rsi
  int QueryStringWithAttributes; // ebx
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  IUri *ppURI; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp-8h] BYREF
  int v22; // [rsp+A0h] [rbp+40h] BYREF

  v22 = a3;
  v6 = a6;
  *a6 = 0LL;
  if ( a2 <= 140 )
  {
    if ( a2 <= 100 )
    {
      v8 = L"100";
      if ( a2 <= 80 )
        v8 = L"80";
    }
    else
    {
      v8 = L"140";
    }
  }
  else
  {
    v8 = L"180";
  }
  ppURI = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&ppURI);
  QueryStringWithAttributes = CreateUri(a1, 0x100u, 0LL, &ppURI);
  if ( QueryStringWithAttributes >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    QueryStringWithAttributes = ((__int64 (__fastcall *)(IUri *, GUID *, __int64 *))ppURI->QueryInterface)(
                                  ppURI,
                                  &GUID_e982ce48_0b96_440c_bc37_0c869b27a29e,
                                  &v17);
    if ( QueryStringWithAttributes >= 0 )
    {
      v10 = v17;
      a6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
      QueryStringWithAttributes = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 ***))(*(_QWORD *)v10 + 32LL))(
                                    v10,
                                    0LL,
                                    0LL,
                                    &a6);
      if ( QueryStringWithAttributes >= 0 )
      {
        QueryStringWithAttributes = (*((__int64 (__fastcall **)(unsigned __int16 **, int *, unsigned __int16 **))*a6 + 13))(
                                      a6,
                                      &v22,
                                      &v21);
        if ( QueryStringWithAttributes >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          QueryStringWithAttributes = CreateQueryStringWithAttributes(v21, v8, (__int64)&pv);
          if ( QueryStringWithAttributes >= 0 )
          {
            QueryStringWithAttributes = (*((__int64 (__fastcall **)(unsigned __int16 **, LPVOID))*a6 + 21))(a6, pv);
            if ( QueryStringWithAttributes >= 0 )
            {
              v11 = (__int64)a6;
              v16 = 0LL;
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v16);
              QueryStringWithAttributes = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(
                                            v11,
                                            256LL,
                                            0LL,
                                            0LL);
              if ( QueryStringWithAttributes >= 0 )
              {
                QueryStringWithAttributes = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v16 + 56LL))(
                                              v16,
                                              &bstrString);
                if ( QueryStringWithAttributes >= 0 )
                {
                  v14 = -1LL;
                  do
                    ++v14;
                  while ( bstrString[v14] );
                  QueryStringWithAttributes = _AllocStringWorker<CTCoAllocPolicy>(
                                                v13,
                                                v12,
                                                (const unsigned __int16 *)bstrString,
                                                v14,
                                                (__int64)&v16,
                                                v6);
                  SysFreeString(bstrString);
                }
              }
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v16);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&ppURI);
  return (unsigned int)QueryStringWithAttributes;
}
