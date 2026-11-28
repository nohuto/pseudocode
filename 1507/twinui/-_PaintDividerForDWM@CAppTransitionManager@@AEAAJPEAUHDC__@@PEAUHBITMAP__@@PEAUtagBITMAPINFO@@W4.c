/*
 * XREFs of ?_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801DADAC
 * Callers:
 *     ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801DB53C (-_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUtagRECT@@1W4DEVICE_SCALE_FACTOR@@@Z @ 0x1804C5E8C (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUtagRECT@@1W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_PaintDividerForDWM(
        CAppTransitionManager *this,
        HDC a2,
        HBITMAP a3,
        struct tagBITMAPINFO *a4,
        enum DEVICE_SCALE_FACTOR a5)
{
  UINT v7; // ebx
  signed __int64 v8; // rdi
  size_t v9; // rax
  _BYTE *lpvBits; // rax
  unsigned int LastErrorPreRelease; // ebx
  const char *v12; // r9
  signed __int64 i; // rcx
  struct tagRECT v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  _BYTE *lpBits; // [rsp+80h] [rbp+30h]
  HGDIOBJ h; // [rsp+98h] [rbp+48h]

  v15.left = 0;
  v15.top = 0;
  h = SelectObject(a2, a3);
  v15.right = a4->bmiHeader.biWidth;
  v15.bottom = -a4->bmiHeader.biHeight;
  JointDivider_Paint(a2, &v15, &v15, a5);
  v7 = v15.bottom - v15.top;
  v8 = (v15.bottom - v15.top) * (v15.right - v15.left);
  v9 = 4 * v8;
  if ( !is_mul_ok(v8, 4uLL) )
    v9 = -1LL;
  lpvBits = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  lpBits = lpvBits;
  if ( lpvBits )
  {
    if ( GetDIBits(a2, a3, 0, v7, lpvBits, a4, 0) == v7 )
    {
      for ( i = 0LL; i < v8; ++i )
        lpBits[4 * i + 3] = 0;
      SetDIBits(a2, a3, 0, v7, lpBits, a4, 0);
      LastErrorPreRelease = 0;
    }
    else
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x2E6,
                              (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                              v12);
    }
    operator delete(lpBits);
  }
  else
  {
    LastErrorPreRelease = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2D9,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)0x8007000ELL);
  }
  if ( h )
    SelectObject(a2, h);
  return LastErrorPreRelease;
}
