/*
 * XREFs of ?_BeginVisibleTilesRefresh@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8CCC
 * Callers:
 *     ?OnUpdateLayout@CDeferredImageLoader@@UEAAJXZ @ 0x1802C87E0 (-OnUpdateLayout@CDeferredImageLoader@@UEAAJXZ.c)
 *     ?_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8A60 (-_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Enumerate@I_NV_lambda_fe1384e41cf0d06c0c3eda7acfe8e927_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fe1384e41cf0d06c0c3eda7acfe8e927_@@@Z @ 0x1802C83A0 (--$Enumerate@I_NV_lambda_fe1384e41cf0d06c0c3eda7acfe8e927_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ?_LoadPrefetchedTile@CDeferredImageLoader@@AEAAJI@Z @ 0x1802C8F9C (-_LoadPrefetchedTile@CDeferredImageLoader@@AEAAJI@Z.c)
 */

__int64 __fastcall CDeferredImageLoader::_BeginVisibleTilesRefresh(CDeferredImageLoader *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned int v4; // edx
  _QWORD v5[2]; // [rsp+20h] [rbp-10h] BYREF
  HRESULT v6; // [rsp+40h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+18h] BYREF

  result = 0LL;
  v6 = 0;
  if ( !*((_BYTE *)this + 81) )
  {
    if ( *((_BYTE *)this + 82) )
    {
      if ( *((_BYTE *)this + 83) )
      {
        v5[0] = this;
        v5[1] = &v6;
        v3 = *((_QWORD *)this + 8);
        if ( !v3
          || (SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_fe1384e41cf0d06c0c3eda7acfe8e927_>(
                v3,
                (__int64)v5),
              result = (unsigned int)v6,
              v6 >= 0) )
        {
          if ( !*((_BYTE *)this + 81) )
          {
            v4 = *((_DWORD *)this + 19);
            if ( v4 != -1 )
            {
              result = CDeferredImageLoader::_LoadPrefetchedTile(this, v4);
              *((_DWORD *)this + 19) = -1;
              v6 = result;
            }
          }
          if ( (int)result >= 0 && !*((_BYTE *)this + 81) )
          {
            *((_BYTE *)this + 83) = 0;
            if ( *((_BYTE *)this + 96) )
            {
              *((_BYTE *)this + 96) = 0;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_VisibleTilesHighQuality);
            }
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            v6 = IUnknown_QueryService(
                   *((IUnknown **)this + 2),
                   &IID_ITrackEvents,
                   &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                   &ppvOut);
            if ( v6 >= 0 )
              (*(void (__fastcall **)(void *, const wchar_t *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                L"DeferredImageLoad",
                1LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            return (unsigned int)v6;
          }
        }
      }
    }
  }
  return result;
}
