/*
 * XREFs of ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801DB53C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801D98C0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801DADAC (-_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_TagDividerBitmap(
        CAppTransitionManager *this,
        struct IAppLayoutOperation *a2)
{
  int v3; // eax
  unsigned int LastErrorPreRelease; // esi
  __int64 v5; // r9
  __int64 v6; // rdx
  volatile int *v7; // rdx
  int v8; // ebx
  enum DEVICE_SCALE_FACTOR v9; // r8d
  int v10; // eax
  HDC CompatibleDC; // rdi
  CAppTransitionManager *v12; // rcx
  HBITMAP v13; // rbx
  const char *v14; // r9
  int v15; // eax
  __int64 v16; // rdx
  HWND ShellWindow; // rax
  CAppLayout *v19; // [rsp+38h] [rbp-29h] BYREF
  ImmersiveApplicationLayout *v20; // [rsp+40h] [rbp-21h]
  int v21; // [rsp+48h] [rbp-19h] BYREF
  int v22; // [rsp+4Ch] [rbp-15h]
  int v23; // [rsp+50h] [rbp-11h]
  int v24; // [rsp+54h] [rbp-Dh]
  BITMAPINFO pbmi; // [rsp+58h] [rbp-9h] BYREF
  int v26; // [rsp+88h] [rbp+27h] BYREF
  int v27; // [rsp+8Ch] [rbp+2Bh]
  int v28; // [rsp+90h] [rbp+2Fh]
  int v29; // [rsp+94h] [rbp+33h]
  struct tagSIZE v30; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v19, (volatile int *)a2);
  v3 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, CAppLayout **))(*(_QWORD *)a2 + 48LL))(a2, &v19);
  LastErrorPreRelease = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 613LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)v5);
    goto LABEL_19;
  }
  (*(void (__fastcall **)(CAppLayout *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v26);
  v8 = v29 - v27;
  LODWORD(v20) = v28 - v26;
  HIDWORD(v20) = v29 - v27;
  v10 = ImmersiveApplicationLayout::ComputeGutterWidth(v20, (struct tagSIZE)(unsigned int)v30.cx, v9);
  v21 = 0;
  v22 = 0;
  v23 = v10;
  v24 = v8;
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v21) )
    goto LABEL_18;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( !CompatibleDC )
  {
    LastErrorPreRelease = -2147024882;
    v6 = 622LL;
    v5 = 2147942414LL;
    goto LABEL_3;
  }
  memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
  pbmi.bmiHeader.biCompression = 0;
  pbmi.bmiHeader.biWidth = v23 - v21;
  pbmi.bmiHeader.biHeight = v22 - v24;
  pbmi.bmiHeader.biSize = 40;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  v13 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
  if ( v13 )
  {
    v15 = CAppTransitionManager::_PaintDividerForDWM(v12, CompatibleDC, v13, &pbmi, (enum DEVICE_SCALE_FACTOR)v30.cx);
    LastErrorPreRelease = v15;
    if ( v15 < 0 )
    {
      v16 = 635LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v16,
        (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_14;
    }
    ShellWindow = GetShellWindow();
    v15 = DwmpTransitionBitmap(ShellWindow, v13, 22LL, &v21, &v21);
    LastErrorPreRelease = v15;
    if ( v15 < 0 )
    {
      v16 = 638LL;
      goto LABEL_13;
    }
    DeleteObject(v13);
    DeleteDC(CompatibleDC);
LABEL_18:
    LastErrorPreRelease = 0;
    goto LABEL_19;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0x279,
                          (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                          v14);
LABEL_14:
  if ( v13 )
    DeleteObject(v13);
  DeleteDC(CompatibleDC);
LABEL_19:
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v19, v7);
  return LastErrorPreRelease;
}
