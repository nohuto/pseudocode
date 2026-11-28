/*
 * XREFs of ?_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z @ 0x18035C644
 * Callers:
 *     ?OnPropertyChanged@CDesktopAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18035BB90 (-OnPropertyChanged@CDesktopAppSpaceElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateAppSpace@CDesktopAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18035BE60 (-UpdateAppSpace@CDesktopAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE.c)
 *     ?v_WndProc@CDesktopAppSpaceElement@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18035D4E0 (-v_WndProc@CDesktopAppSpaceElement@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetScaledAppSpaceSize@@YA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180343AB8 (-GetScaledAppSpaceSize@@YA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ??_GLoadBackgroundParams@@QEAAPEAXI@Z @ 0x18035B86C (--_GLoadBackgroundParams@@QEAAPEAXI@Z.c)
 *     ?s_CreateInstance@CImageLoadCallback@@SAJPEAVCDesktopAppSpaceElement@@PEAPEAV1@@Z @ 0x18035CC1C (-s_CreateInstance@CImageLoadCallback@@SAJPEAVCDesktopAppSpaceElement@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::_StartLoadBackground(__m128i *this, char a2, char a3)
{
  struct CImageLoadCallback **v3; // r14
  int Instance; // ebx
  __int64 *v8; // rax
  __int64 *v9; // rsi
  volatile int *v10; // rdx
  __int64 ScaledAppSpaceSize; // rax
  __m128i v12; // xmm0
  __int64 v13; // rdx
  int v15; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-1Ch] BYREF
  __m128i v17; // [rsp+28h] [rbp-18h]
  char v18[8]; // [rsp+38h] [rbp-8h] BYREF

  v3 = (struct CImageLoadCallback **)&this[32];
  Instance = -2147483638;
  if ( !this[32].m128i_i64[0] )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this[32].m128i_i64);
    Instance = CImageLoadCallback::s_CreateInstance((struct CDesktopAppSpaceElement *)this, v3);
    if ( Instance >= 0 )
    {
      v8 = (__int64 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      if ( v8 )
      {
        *v8 = 0LL;
        v8[2] = 100LL;
        *((_WORD *)v8 + 12) = 0;
        v8[1] = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      if ( !v9 )
      {
        Instance = -2147024882;
LABEL_15:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v3);
        return (unsigned int)Instance;
      }
      Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)this[31].m128i_i64[1] + 48LL))(
                   this[31].m128i_i64[1],
                   &v15);
      if ( Instance >= 0 )
      {
        Instance = CMarshaledInterface::Marshal(
                     v9,
                     (__int64)&GUID_f4622bd4_223b_4b24_b2f0_a3a46ee56787,
                     (__int64)*v3,
                     1);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *, char *))(*(_QWORD *)this[31].m128i_i64[1]
                                                                                + 104LL))(
                       this[31].m128i_i64[1],
                       &v16,
                       v18);
          if ( Instance >= 0 )
          {
            ScaledAppSpaceSize = GetScaledAppSpaceSize(v15, v16);
            v17.m128i_i64[0] = 0LL;
            v17.m128i_i64[1] = ScaledAppSpaceSize;
            LODWORD(ScaledAppSpaceSize) = v16;
            this[12] = v17;
            *((_DWORD *)v9 + 4) = ScaledAppSpaceSize;
            v12 = this[12];
            *((_BYTE *)v9 + 24) = a2;
            *((_BYTE *)v9 + 25) = a3;
            v13 = v12.m128i_i64[0];
            v12.m128i_i64[0] = _mm_srli_si128(v12, 8).m128i_u64[0];
            v17.m128i_i32[0] = v12.m128i_i32[0] - v13;
            v17.m128i_i32[1] = v12.m128i_i32[1] - HIDWORD(v13);
            v9[1] = v17.m128i_i64[0];
            *((_DWORD *)v9 + 5) = v15;
            if ( QueueUserWorkItem(CDesktopAppSpaceElement::s_LoadBackground, v9, 0) )
              return 0;
            Instance = ResultFromKnownLastError();
            if ( Instance >= 0 )
              return (unsigned int)Instance;
          }
        }
      }
      LoadBackgroundParams::`scalar deleting destructor'((LPSTREAM **)v9, v10);
      if ( Instance < 0 )
        goto LABEL_15;
    }
  }
  return (unsigned int)Instance;
}
