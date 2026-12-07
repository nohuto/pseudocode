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
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  int v27; // r12d
  LONG bmWidth; // r9d
  LONG v29; // r13d
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  LONG bmHeight; // edi
  LONG v36; // esi
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  unsigned int v47; // ebx
  HBRUSH SpriteFillBrush; // rsi
  int v49; // edi
  int v50; // ebx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rax
  __int64 v68; // rax
  __int64 v69; // [rsp+20h] [rbp-A8h]
  __int64 v70; // [rsp+28h] [rbp-A0h]
  __int64 v71; // [rsp+30h] [rbp-98h]
  __int64 v72; // [rsp+50h] [rbp-78h]
  __int64 v73; // [rsp+58h] [rbp-70h]
  __int64 v74; // [rsp+60h] [rbp-68h]
  __int64 v75; // [rsp+68h] [rbp-60h]
  __int64 v76; // [rsp+70h] [rbp-58h] BYREF
  unsigned int v77; // [rsp+78h] [rbp-50h]
  __int64 v78; // [rsp+80h] [rbp-48h]
  __int64 v79; // [rsp+88h] [rbp-40h]
  RECT v80; // [rsp+90h] [rbp-38h] BYREF
  bool v81; // [rsp+E8h] [rbp+20h] BYREF

  HIDWORD(v76) = 0;
  v8 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v8 = (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0;
  }
  UserSessionState = W32GetUserSessionState(v13, v12, v14, v15);
  v78 = GreSelectBitmap(*(_QWORD *)(UserSessionState + 44384), a2);
  v21 = W32GetUserSessionState(v18, v17, v19, v20);
  v79 = GreSelectBitmap(*(_QWORD *)(v21 + 44392), a3);
  v26 = W32GetUserSessionState(v23, v22, v24, v25);
  v27 = GreConvertMemToRedirectionDC(*(_QWORD *)(v26 + 44392), (_DWORD *)&v76 + 1);
  bmWidth = a4->bmWidth;
  LODWORD(v75) = a4->bmHeight;
  v29 = -a7;
  LODWORD(v76) = -a6;
  LODWORD(v74) = bmWidth + a6;
  LODWORD(v73) = 0;
  LODWORD(v72) = 0;
  LODWORD(v71) = a4->bmHeight - a7;
  LODWORD(v70) = bmWidth - a6;
  LODWORD(v69) = -a7;
  EtwTraceWindowRenderingOldToNewRedirectionBitmap(
    *(_QWORD *)a1,
    *(_QWORD *)a1,
    a2,
    (unsigned int)-a6,
    v69,
    v70,
    v71,
    *(_QWORD *)a1,
    *(_QWORD *)a1,
    a3,
    v72,
    v73,
    v74,
    v75,
    v76);
  v34 = W32GetUserSessionState(v31, v30, v32, v33);
  bmHeight = a4->bmHeight;
  v36 = a4->bmWidth;
  v37 = *(_QWORD *)(v34 + 44384);
  v42 = W32GetUserSessionState(v39, v38, v40, v41);
  v77 = GreBitBltInternal(*(Gre::Base **)(v42 + 44392), v76, v29, v36, bmHeight, v37, 0, 0, 0x80CC0020, 0, 2);
  v47 = v77;
  if ( v8 )
  {
    v81 = 0;
    SpriteFillBrush = (HBRUSH)GetSpriteFillBrush(a1, 0LL, &v81);
    if ( SpriteFillBrush )
    {
      v49 = a4->bmHeight - a7;
      v50 = a4->bmWidth - a6;
      v51 = W32GetUserSessionState(v44, v43, v45, v46);
      GreExcludeClipRect(*(_QWORD *)(v51 + 44392), v76, v29, v50, v49);
      *(_QWORD *)&v80.left = 0LL;
      v80.right = a5->bmWidth;
      v80.bottom = a5->bmHeight;
      v55 = W32GetUserSessionState(a5, v52, v53, v54);
      FillRect(*(HDC *)(v55 + 44392), &v80, SpriteFillBrush);
      v60 = W32GetUserSessionState(v57, v56, v58, v59);
      GreExtSelectClipRgn(*(_QWORD *)(v60 + 44392), 0LL);
      v47 = v77;
    }
    if ( v81 )
    {
      GreDeleteObject((__int64)SpriteFillBrush);
    }
  }
  if ( v27 )
  {
    v68 = W32GetUserSessionState(v44, v43, v45, v46);
    GreConvertRedirectionToMemDC(*(_QWORD *)(v68 + 44392), SHIDWORD(v76));
  }
  v61 = W32GetUserSessionState(v44, v43, v45, v46);
  GreSelectBitmap(*(_QWORD *)(v61 + 44384), v78);
  v66 = W32GetUserSessionState(v63, v62, v64, v65);
  GreSelectBitmap(*(_QWORD *)(v66 + 44392), v79);
  return v47;
}
