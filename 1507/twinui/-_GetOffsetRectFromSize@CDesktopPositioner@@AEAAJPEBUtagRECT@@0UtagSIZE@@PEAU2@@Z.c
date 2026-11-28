/*
 * XREFs of ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x180032DD8
 * Callers:
 *     ?_FixPositionForMultipleViews@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUIOcclusionBasedApplicationViewPosition@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800329E8 (-_FixPositionForMultipleViews@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUIOcclusionBasedApplicati.c)
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@0PEAU2@@Z @ 0x1804955B4 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@0PEAU2@@Z.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180495B40 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 * Callees:
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180032CB8 (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x180032D58 (-_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x180062F80 (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopPositioner::_GetOffsetRectFromSize(
        CDesktopPositioner *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3,
        struct tagSIZE a4,
        struct tagRECT *a5)
{
  unsigned int v6; // edi
  LONG cx; // ebx
  unsigned __int32 v9; // esi
  int WorkAreaFromRect; // eax
  unsigned int v12; // r15d
  int SystemMetrics; // r15d
  int v14; // r15d
  struct tagRECT *v15; // rcx
  enum DEVICE_SCALE_FACTOR ScaleFactorForRect; // eax
  LONG top; // r13d
  LONG left; // r9d
  __int64 v19; // r8
  int v20; // r11d
  unsigned int v21; // ecx
  unsigned __int32 v22; // ecx
  __int64 v24; // rdx
  struct tagRECT v25; // [rsp+20h] [rbp-61h]
  struct tagSIZE v26; // [rsp+30h] [rbp-51h] BYREF
  struct tagRECT *v27; // [rsp+38h] [rbp-49h]
  __int128 v28; // [rsp+40h] [rbp-41h]
  __int128 v29; // [rsp+50h] [rbp-31h]
  struct tagRECT v30; // [rsp+60h] [rbp-21h] BYREF
  struct tagRECT v31; // [rsp+70h] [rbp-11h] BYREF
  struct tagRECT v32; // [rsp+80h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v27 = a5;
  v28 = 0uLL;
  v6 = 0;
  cx = a4.cx;
  *(struct tagSIZE *)&v25.left = a4;
  v9 = 1;
  *a5 = 0uLL;
  if ( !a3 )
    v9 = _InterlockedIncrement(&dword_18072EF7C);
  WorkAreaFromRect = CDesktopPositioner::_GetWorkAreaFromRect(this, a2, &v30);
  v12 = WorkAreaFromRect;
  if ( WorkAreaFromRect < 0 )
  {
    v24 = 589LL;
LABEL_16:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)WorkAreaFromRect,
      v25.left);
    return v12;
  }
  WorkAreaFromRect = CDesktopPositioner::_GetWorkAreaSizeFromRect(this, a2, &v26);
  v12 = WorkAreaFromRect;
  if ( WorkAreaFromRect < 0 )
  {
    v24 = 592LL;
    goto LABEL_16;
  }
  SystemMetrics = GetSystemMetrics(32);
  v14 = GetSystemMetrics(30) + SystemMetrics;
  if ( a2 )
  {
    v15 = &v32;
    v32 = *a2;
  }
  else
  {
    v15 = &v31;
    v29 = 0uLL;
    v31 = (struct tagRECT)0LL;
  }
  ScaleFactorForRect = GetScaleFactorForRect(v15);
  top = v25.top;
  left = v30.left;
  v19 = HIDWORD(*(_QWORD *)&v30.left);
  v20 = 32 * ScaleFactorForRect / 100;
  if ( a3 )
  {
    if ( v14 + a3->left + cx <= v30.right )
      left = a3->left;
    if ( v20 + a3->top + v25.top <= v30.bottom )
      LODWORD(v19) = a3->top;
  }
  if ( (v26.cx - cx) / v14 == -1 )
    v21 = 0;
  else
    v21 = v9 % ((v26.cx - cx) / v14 + 1);
  v22 = left + v14 * v21;
  v25.left = v22;
  if ( (v26.cy - v25.top) / v20 != -1 )
    v6 = v9 % ((v26.cy - v25.top) / v20 + 1);
  v25.right = cx + v22;
  v25.top = v19 + v20 * v6;
  v25.bottom = v25.top + top;
  *v27 = v25;
  return 0LL;
}
