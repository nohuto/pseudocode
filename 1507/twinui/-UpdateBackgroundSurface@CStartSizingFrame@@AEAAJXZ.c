/*
 * XREFs of ?UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ @ 0x1802647E0
 * Callers:
 *     ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x1802640A4 (-InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z @ 0x1800A89A0 (-InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevicePartner3@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevicePartner3@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x180262DD8 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevicePartner3@@@DCompUtil@@YAJPEAUIDC.c)
 */

__int64 __fastcall CStartSizingFrame::UpdateBackgroundSurface(CStartSizingFrame *this, struct tagRGBQUAD *a2)
{
  int v3; // ebx
  int v4; // edi
  int SinglePixelSurfaceFrom; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (int)(*((double *)this + 6) * 255.0);
  LOBYTE(a2) = v3;
  GDIHelpers::InitRGB((GDIHelpers *)&v10, a2, *((_DWORD *)this + 11));
  v4 = 1;
  if ( (_BYTE)v3 == 0xFF )
    v4 = 3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevicePartner3>(
                             *((_QWORD *)this + 14),
                             v4,
                             v10,
                             (__int64 *)this + 18);
  v6 = SinglePixelSurfaceFrom;
  if ( SinglePixelSurfaceFrom < 0 )
  {
    v7 = 556LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      (const char *)(unsigned int)SinglePixelSurfaceFrom);
    return v6;
  }
  SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 19) + 120LL))(
                             *((_QWORD *)this + 19),
                             *((_QWORD *)this + 18));
  v6 = SinglePixelSurfaceFrom;
  if ( SinglePixelSurfaceFrom < 0 )
  {
    v7 = 557LL;
    goto LABEL_5;
  }
  return 0LL;
}
