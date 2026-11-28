/*
 * XREFs of ?RenderFrame@CLowResourceVideoPlayer@@UEAAJPEAUHDC__@@PEBUtagRECT@@@Z @ 0x1805360F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?s_LockBuffer@CLowResourceVideoPlayer@@CAJPEAUIMFMediaBuffer@@JPEAPEAE@Z @ 0x1805366D8 (-s_LockBuffer@CLowResourceVideoPlayer@@CAJPEAUIMFMediaBuffer@@JPEAPEAE@Z.c)
 */

__int64 __fastcall CLowResourceVideoPlayer::RenderFrame(CLowResourceVideoPlayer *this, HDC a2, struct tagRECT *a3)
{
  struct tagRECT *v4; // rdi
  struct IMFMediaBuffer *v6; // rbx
  signed int Error; // esi
  int v8; // r12d
  int v9; // r13d
  DWORD h; // edi
  UINT cLines; // ecx
  LONG v12; // edx
  bool v13; // zf
  int yDest; // [rsp+70h] [rbp-29h]
  int xDest; // [rsp+74h] [rbp-25h]
  void *lpBits; // [rsp+78h] [rbp-21h] BYREF
  struct IMFMediaBuffer *v18; // [rsp+80h] [rbp-19h] BYREF
  BITMAPINFO bmi; // [rsp+88h] [rbp-11h] BYREF

  lpBits = a3;
  v4 = a3;
  AcquireSRWLockShared((PSRWLOCK)this + 2);
  v6 = (struct IMFMediaBuffer *)*((_QWORD *)this + 4);
  v18 = v6;
  if ( v6 )
  {
    ((void (__fastcall *)(struct IMFMediaBuffer *))v6->lpVtbl->AddRef)(v6);
    v4 = (struct tagRECT *)lpBits;
  }
  ReleaseSRWLockShared((PSRWLOCK)this + 2);
  Error = -2147467259;
  if ( v6 )
  {
    v8 = SetStretchBltMode(a2, 3);
    Error = CLowResourceVideoPlayer::s_LockBuffer(v6, *((_DWORD *)this + 15), (unsigned __int8 **)&lpBits);
    if ( Error >= 0 )
    {
      v9 = v4->right - v4->left;
      xDest = v4->left;
      yDest = v4->top;
      h = v4->bottom - yDest;
      memset_0(&bmi, 0, sizeof(bmi));
      cLines = *((_DWORD *)this + 16);
      v12 = *((_DWORD *)this + 15);
      bmi.bmiHeader.biHeight = -cLines;
      bmi.bmiHeader.biSize = 40;
      bmi.bmiHeader.biWidth = v12;
      *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
      if ( h == cLines )
        v13 = SetDIBitsToDevice(a2, xDest, yDest, v9, h, 0, 0, 0, cLines, lpBits, &bmi, 0) == 0;
      else
        v13 = StretchDIBits(a2, xDest, yDest, v9, h, 0, 0, v12, cLines, lpBits, &bmi, 0, 0xCC0020u) == -1;
      if ( v13 )
        Error = ResultFromKnownLastError();
      ((void (__fastcall *)(struct IMFMediaBuffer *))v6->lpVtbl->Unlock)(v6);
    }
    if ( v8 )
      SetStretchBltMode(a2, v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)Error;
}
