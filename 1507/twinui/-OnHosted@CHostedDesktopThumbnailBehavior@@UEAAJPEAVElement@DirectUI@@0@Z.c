/*
 * XREFs of ?OnHosted@CHostedDesktopThumbnailBehavior@@UEAAJPEAVElement@DirectUI@@0@Z @ 0x180454480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CHostedDesktopThumbnailBehavior::OnHosted(
        CHostedDesktopThumbnailBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  struct HGADGET__ *DisplayNode; // rax
  signed int updated; // ebx
  __int64 v7; // rdi
  CImmersiveLauncherWrapper *v8; // rdi
  int v9; // eax
  int v10; // r10d
  int v11; // ecx
  int v12; // r11d
  int v13; // r8d
  HWND ShellWindow; // rdi
  int v15; // ebx
  int SystemMetrics; // eax
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v19; // rbx
  struct HGADGET__ *v20; // rax
  struct HGADGET__ *v21; // rax
  __int64 v22; // rcx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  struct HGADGET__ *v25; // rax
  __int64 v27; // [rsp+40h] [rbp-59h] BYREF
  CImmersiveLauncherWrapper *v28; // [rsp+48h] [rbp-51h] BYREF
  __int64 v29; // [rsp+50h] [rbp-49h] BYREF
  __int64 v30; // [rsp+58h] [rbp-41h] BYREF
  __int64 v31; // [rsp+60h] [rbp-39h] BYREF
  __int64 v32; // [rsp+68h] [rbp-31h] BYREF
  HMONITOR hMonitor; // [rsp+70h] [rbp-29h] BYREF
  _DWORD v34[5]; // [rsp+78h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+8Ch] [rbp-Dh] BYREF
  int v36; // [rsp+9Dh] [rbp+4h]
  int v37; // [rsp+A1h] [rbp+8h]
  tagMONITORINFO mi; // [rsp+A8h] [rbp+Fh] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(a2);
  if ( (unsigned int)AddLayeredRef(DisplayNode) )
  {
    updated = UpdateWallpaperTransition(13LL);
    if ( updated >= 0 )
    {
      v28 = 0LL;
      v7 = *((_QWORD *)this + 3);
      *((_BYTE *)this + 52) = 1;
      Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v28);
      updated = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, CImmersiveLauncherWrapper **))(*(_QWORD *)v7 + 24LL))(
                  v7,
                  &SID_ImmersiveLauncher,
                  &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
                  &v28);
      if ( updated >= 0 )
      {
        v27 = 0LL;
        v8 = v28;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        updated = (*(__int64 (__fastcall **)(CImmersiveLauncherWrapper *, __int64 *))(*(_QWORD *)v8 + 152LL))(v8, &v27);
        if ( updated >= 0 )
        {
          updated = (*(__int64 (__fastcall **)(__int64, HMONITOR *))(*(_QWORD *)v27 + 40LL))(v27, &hMonitor);
          if ( updated >= 0 )
          {
            mi.cbSize = 40;
            memset_0(&mi.rcMonitor, 0, 0x24uLL);
            GetMonitorInfoW(hMonitor, &mi);
            memset_0(v34, 0, 0x2DuLL);
            v9 = *((_DWORD *)this + 12);
            v34[0] = 27;
            v10 = _mm_cvtsi128_si32((__m128i)mi.rcMonitor);
            rc = mi.rcMonitor;
            v34[3] = v9;
            v11 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 8)) - v10;
            v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 4));
            v34[4] = v9;
            v36 = 1;
            v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcMonitor, 12)) - v12;
            v37 = 1;
            if ( v11 <= v13 )
            {
              rc.top = v12 + (v13 - v11) / 2;
              rc.bottom = v11 + rc.top;
            }
            else
            {
              rc.left = v10 + (v11 - v13) / 2;
              rc.right = v13 + rc.left;
            }
            ShellWindow = GetShellWindow();
            v15 = -GetSystemMetrics(77);
            SystemMetrics = GetSystemMetrics(76);
            OffsetRect(&rc, -SystemMetrics, v15);
            v17 = StrToID(L"idAccentButtonWallpaperImage");
            Descendent = DirectUI::Element::FindDescendent(a2, v17);
            v19 = Descendent;
            if ( Descendent && (v20 = DirectUI::Element::GetDisplayNode(Descendent), (unsigned int)AddLayeredRef(v20)) )
            {
              v32 = 0LL;
              v29 = 0LL;
              v30 = 0LL;
              v21 = DirectUI::Element::GetDisplayNode(v19);
              if ( (unsigned int)GetGadgetVisual(0LL, v21, &v32, &v29, &v30) )
              {
                v22 = *((_QWORD *)this + 4);
                v31 = 0LL;
                updated = DwmpCreateSharedThumbnailVisual(v22, ShellWindow, 0LL, v34, v30, &v31, (char *)this + 40);
                if ( updated >= 0 )
                {
                  updated = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v29 + 128LL))(
                              v29,
                              v31,
                              0LL,
                              0LL);
                  if ( updated >= 0 )
                  {
                    v23 = StrToID(L"idAccentButtonHighlight");
                    v24 = DirectUI::Element::FindDescendent(a2, v23);
                    if ( v24 )
                    {
                      v25 = DirectUI::Element::GetDisplayNode(v24);
                      updated = (unsigned int)AddLayeredRef(v25) == 0 ? 0x80004005 : 0;
                    }
                    else
                    {
                      updated = -2147467259;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v31);
              }
              else
              {
                updated = -2147467259;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v29);
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v32);
            }
            else
            {
              updated = -2147467259;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      }
      Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v28);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)updated;
}
