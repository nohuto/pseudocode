/*
 * XREFs of ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x180131894
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x180130E50 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180131740 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1801F44D0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1800AE284 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800AE92C (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1800B0688 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x18012D768 (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180131E64 (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180136034 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CDragDropHelper::_AddInfoToWindow(CDragDropHelper *this, __int64 a2, __int64 a3)
{
  HTHEME v4; // rax
  HGDIOBJ *v5; // rsi
  unsigned int v6; // r14d
  __m128i v7; // xmm1
  _DWORD *v8; // rbx
  __int64 v9; // rsi
  HDC v10; // rdx
  void *v11; // rcx
  HDC v12; // rdx
  HWND v13; // rcx
  HWND v14; // rdx
  _OWORD *v15; // rax
  int *v16; // rcx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  int v25; // eax
  int v27; // [rsp+70h] [rbp-90h] BYREF
  tagRECT pContentRect; // [rsp+490h] [rbp+390h] BYREF
  tagRECT rc; // [rsp+4A0h] [rbp+3A0h] BYREF
  tagRECT pExtentRect; // [rsp+4B0h] [rbp+3B0h] BYREF
  tagRECT pRect; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR pszText[12]; // [rsp+4D0h] [rbp+3D0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DragDropHelper_AddInfoToWindow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pRect);
  if ( !*((_QWORD *)this + 15) )
    *((_QWORD *)this + 15) = CreateCompatibleDC(*((HDC *)this + 8));
  v4 = (HTHEME)*((_QWORD *)this + 22);
  if ( !v4 )
  {
    v4 = OpenThemeData(*((HWND *)this + 6), L"DragDrop");
    *((_QWORD *)this + 22) = v4;
  }
  if ( !*((_QWORD *)this + 15) || !v4 )
  {
    *((_QWORD *)this + 13) = *((_QWORD *)this + 10);
LABEL_35:
    v6 = 0;
    goto LABEL_36;
  }
  v5 = (HGDIOBJ *)((char *)this + 128);
  v6 = -2147467259;
  if ( *((_QWORD *)this + 16)
    || (*((_QWORD *)this + 18) = *((_QWORD *)this + 9),
        CDragDropHelper::_ComputeFinalSize(this),
        Create32BitHBITMAP(
          *((HDC *)this + 15),
          (const struct tagSIZE *)this + 18,
          (void **)this + 17,
          (HBITMAP *)this + 16),
        *v5) )
  {
    memset_0(*((void **)this + 17), 0, 4LL * *((_DWORD *)this + 36) * *((_DWORD *)this + 37));
    SelectObject(*((HDC *)this + 15), *v5);
    v7 = _mm_loadl_epi64((const __m128i *)((char *)this + 152));
    *(_QWORD *)&pContentRect.left = v7.m128i_i64[0];
    *(_QWORD *)&pContentRect.right = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)((char *)this + 72)), v7).m128i_u64[0];
    v8 = (_DWORD *)((char *)this + 184);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      if ( *v8 )
      {
        rc = 0LL;
        if ( (int)CDragDropHelper::_GetImageBackgroundRect(this, &rc) >= 0 )
        {
          OffsetRect(&rc, *((_DWORD *)this + 38), *((_DWORD *)this + 39));
          DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, &rc, 0LL);
          GetThemeBackgroundContentRect(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, &rc, &pContentRect);
        }
      }
    }
    GdiAlphaBlend(
      *((HDC *)this + 15),
      pContentRect.left,
      pContentRect.top,
      pContentRect.right - pContentRect.left,
      pContentRect.bottom - pContentRect.top,
      *((HDC *)this + 8),
      0,
      0,
      *((_DWORD *)this + 18),
      *((_DWORD *)this + 19),
      (BLENDFUNCTION)33488896);
    *((_DWORD *)this + 26) = pContentRect.left + *((_DWORD *)this + 20) - *((_DWORD *)this + 38);
    v9 = 8LL;
    *((_DWORD *)this + 27) = pContentRect.top + *((_DWORD *)this + 21) - *((_DWORD *)this + 39);
    if ( *v8 )
    {
      if ( *((int *)this + 43) > 1 )
      {
        pszText[0] = 0;
        StringCchPrintfW(pszText, 0xBuLL, L"%d");
        v10 = (HDC)*((_QWORD *)this + 15);
        v11 = (void *)*((_QWORD *)this + 22);
        pExtentRect = 0LL;
        if ( GetThemeTextExtent(v11, v10, 8, 0, pszText, -1, 0, 0LL, &pExtentRect) >= 0 )
        {
          pRect = 0LL;
          rc.left = (pContentRect.right + pExtentRect.left - pExtentRect.right - pContentRect.left) / 2
                  + pContentRect.left;
          rc.right = pExtentRect.right + rc.left - pExtentRect.left;
          v12 = (HDC)*((_QWORD *)this + 15);
          rc.top = (pContentRect.bottom + pExtentRect.top - pExtentRect.bottom - pContentRect.top) / 2
                 + pContentRect.top;
          rc.bottom = pExtentRect.bottom + rc.top - pExtentRect.top;
          if ( GetThemeBackgroundExtent(*((HTHEME *)this + 22), v12, 8, 0, &rc, &pRect) >= 0 )
            DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, &pRect, 0LL);
          DrawThemeText(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, pszText, -1, 0, 0, &rc);
          CDragDropHelper::MakeRectOpaqueOnBitmap(this, &rc);
        }
      }
    }
    v13 = (HWND)*((_QWORD *)this + 5);
    v14 = (HWND)*((_QWORD *)this + 3);
    if ( v14 != v13 && !IsChild(v13, v14)
      || !*((_DWORD *)this + 48)
      || *((_DWORD *)this + 42) == 1
      || GetKeyState(18) < 0
      || GetKeyState(16) < 0
      || GetKeyState(17) < 0 )
    {
      if ( !*((_DWORD *)this + 313) )
        goto LABEL_33;
      v15 = (_OWORD *)((char *)this + 208);
      v16 = &v27;
      do
      {
        v17 = v15[1];
        *(_OWORD *)v16 = *v15;
        v18 = v15[2];
        *((_OWORD *)v16 + 1) = v17;
        v19 = v15[3];
        *((_OWORD *)v16 + 2) = v18;
        v20 = v15[4];
        *((_OWORD *)v16 + 3) = v19;
        v21 = v15[5];
        *((_OWORD *)v16 + 4) = v20;
        v22 = v15[6];
        *((_OWORD *)v16 + 5) = v21;
        v23 = v15[7];
        v15 += 8;
        *((_OWORD *)v16 + 6) = v22;
        *((_OWORD *)v16 + 7) = v23;
        v16 += 32;
        --v9;
      }
      while ( v9 );
      v24 = *v15;
      v25 = *((_DWORD *)v15 + 4);
      *(_OWORD *)v16 = v24;
      v16[4] = v25;
      if ( v27 == -1 )
LABEL_33:
        CDragDropHelper::_DrawDefaultImageAndDescription(this);
      else
        CDragDropHelper::_DrawCustomImageAndDescription(this);
    }
    goto LABEL_35;
  }
LABEL_36:
  *((_DWORD *)this + 314) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DragDropHelper_AddInfoToWindow_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pRect);
  return v6;
}
