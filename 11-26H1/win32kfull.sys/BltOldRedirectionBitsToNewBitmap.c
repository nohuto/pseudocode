/*
 * XREFs of ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 * Callers:
 *     RecreateRedirectionBitmap
 * Callees:
 *     ?GetSpriteFillBrush@@YAPEAUHBRUSH__@@PEAUtagWND@@_NPEA_N@Z
 *     FillRect
 *     GreBitBltInternal
 *     GreConvertMemToRedirectionDC
 *     GreConvertRedirectionToMemDC
 *     GreExcludeClipRect
 *     GreExtSelectClipRgn
 */

__int64 __fastcall BltOldRedirectionBitsToNewBitmap(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        const struct tagBITMAP *a4,
        const struct tagBITMAP *a5,
        int a6,
        int a7)
{
  BOOL v8; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // r12d
  LONG bmWidth; // r9d
  LONG v23; // r13d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  LONG bmHeight; // edi
  LONG v28; // esi
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int v35; // ebx
  HBRUSH SpriteFillBrush; // rsi
  int v37; // edi
  int v38; // ebx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v50; // rax
  __int64 v51; // [rsp+20h] [rbp-A8h]
  __int64 v52; // [rsp+28h] [rbp-A0h]
  __int64 v53; // [rsp+30h] [rbp-98h]
  __int64 v54; // [rsp+50h] [rbp-78h]
  __int64 v55; // [rsp+58h] [rbp-70h]
  __int64 v56; // [rsp+60h] [rbp-68h]
  __int64 v57; // [rsp+68h] [rbp-60h]
  __int64 v58; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v59; // [rsp+78h] [rbp-50h]
  __int64 v60; // [rsp+80h] [rbp-48h]
  __int64 v61; // [rsp+88h] [rbp-40h]
  RECT v62; // [rsp+90h] [rbp-38h] BYREF
  bool v63; // [rsp+E8h] [rbp+20h] BYREF

  HIDWORD(v58) = 0;
  v8 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v8 = (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0;
  }
  UserSessionState = W32GetUserSessionState(v13, v12);
  v60 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44384), a2);
  v17 = W32GetUserSessionState(v16, v15);
  v61 = GreSelectBitmap(*(_QWORD *)(v17 + 44392), a3);
  v20 = W32GetUserSessionState(v19, v18);
  v21 = GreConvertMemToRedirectionDC(*(_QWORD *)(v20 + 44392), (_DWORD *)&v58 + 1);
  bmWidth = a4->bmWidth;
  LODWORD(v57) = a4->bmHeight;
  v23 = -a7;
  LODWORD(v58) = -a6;
  LODWORD(v56) = bmWidth + a6;
  LODWORD(v55) = 0;
  LODWORD(v54) = 0;
  LODWORD(v53) = a4->bmHeight - a7;
  LODWORD(v52) = bmWidth - a6;
  LODWORD(v51) = -a7;
  EtwTraceWindowRenderingOldToNewRedirectionBitmap(
    *(_QWORD *)a1,
    *(_QWORD *)a1,
    a2,
    (unsigned int)-a6,
    v51,
    v52,
    v53,
    *(_QWORD *)a1,
    *(_QWORD *)a1,
    a3,
    v54,
    v55,
    v56,
    v57,
    v58);
  v26 = W32GetUserSessionState(v25, v24);
  bmHeight = a4->bmHeight;
  v28 = a4->bmWidth;
  v29 = *(_QWORD *)(v26 + 44384);
  v32 = W32GetUserSessionState(v31, v30);
  v59 = GreBitBltInternal(*(Gre::Base **)(v32 + 44392), v58, v23, v28, bmHeight, v29, 0, 0, 0x80CC0020, 0, 2);
  v35 = v59;
  if ( v8 )
  {
    v63 = 0;
    SpriteFillBrush = (HBRUSH)GetSpriteFillBrush(a1, 0LL, &v63);
    if ( SpriteFillBrush )
    {
      v37 = a4->bmHeight - a7;
      v38 = a4->bmWidth - a6;
      v39 = W32GetUserSessionState(v34, v33);
      GreExcludeClipRect(*(_QWORD *)(v39 + 44392), v58, v23, v38, v37);
      *(_QWORD *)&v62.left = 0LL;
      v62.right = a5->bmWidth;
      v62.bottom = a5->bmHeight;
      v41 = W32GetUserSessionState(a5, v40);
      FillRect(*(HDC *)(v41 + 44392), &v62, SpriteFillBrush);
      v44 = W32GetUserSessionState(v43, v42);
      GreExtSelectClipRgn(*(_QWORD *)(v44 + 44392), 0LL);
      v35 = v59;
    }
    if ( v63 )
    {
      GreDeleteObject((__int64)SpriteFillBrush);
    }
  }
  if ( v21 )
  {
    v50 = W32GetUserSessionState(v34, v33);
    GreConvertRedirectionToMemDC(*(_QWORD *)(v50 + 44392), SHIDWORD(v58));
  }
  v45 = W32GetUserSessionState(v34, v33);
  GreSelectBitmap(*(_QWORD *)(v45 + 44384), v60);
  v48 = W32GetUserSessionState(v47, v46);
  GreSelectBitmap(*(_QWORD *)(v48 + 44392), v61);
  return v35;
}
