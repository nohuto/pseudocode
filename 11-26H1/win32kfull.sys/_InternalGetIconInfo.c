/*
 * XREFs of ?_InternalGetIconInfo@@YA_NPEAUtagCURSOR@@PEAU_ICONINFO@@PEAU_UNICODE_STRING@@2PEAK_N@Z
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     NtUserGetIconInfo
 * Callees:
 *     ?ShouldVirtualizeIconCursorSize@@YA_NPEAUtagCURSOR@@@Z
 *     __security_check_cookie
 *     GetCursorSizeFromIndex
 *     GetCursorSizesIndexFromDpi
 *     GetDpiForSystem
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreCreateDIBitmap
 *     GreStretchBlt
 */

char __fastcall _InternalGetIconInfo(
        struct tagCURSOR *a1,
        struct _ICONINFO *a2,
        struct _UNICODE_STRING *a3,
        struct _UNICODE_STRING *a4,
        unsigned int *a5,
        bool a6)
{
  struct tagCURSOR *v6; // r13
  INT v7; // esi
  int v8; // r12d
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 Bitmap; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 UserSessionState; // rax
  __int64 DIBitmap; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned int v34; // ebx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdi
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rax
  UINT DpiForSystem; // eax
  int CursorSizesIndexFromDpi; // eax
  INT CursorSizeFromIndex; // ebx
  __int64 v67; // rax
  int v68; // r14d
  int v69; // edi
  HDC v70; // rsi
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  struct tagCURSOR **v75; // r13
  int v76; // ebx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 v81; // rax
  HDC v82; // [rsp+28h] [rbp-130h]
  INT a; // [rsp+70h] [rbp-E8h]
  INT aa; // [rsp+70h] [rbp-E8h]
  unsigned int b; // [rsp+74h] [rbp-E4h]
  BOOL v86; // [rsp+78h] [rbp-E0h]
  __int64 v89; // [rsp+90h] [rbp-C8h]
  __int64 v90; // [rsp+98h] [rbp-C0h]
  int v91; // [rsp+A0h] [rbp-B8h]
  HDC v92; // [rsp+A8h] [rbp-B0h]
  HDC v93; // [rsp+A8h] [rbp-B0h]
  __int64 v95; // [rsp+C0h] [rbp-98h]
  __int64 v96; // [rsp+C8h] [rbp-90h]
  unsigned int v97[3]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v98; // [rsp+ECh] [rbp-6Ch]
  int v99; // [rsp+F4h] [rbp-64h]
  __int64 v100; // [rsp+F8h] [rbp-60h]
  int v101; // [rsp+100h] [rbp-58h]
  __int64 v102; // [rsp+104h] [rbp-54h]

  v6 = a1;
  if ( (*((_DWORD *)a1 + 20) & 8) != 0 )
  {
    v75 = (struct tagCURSOR **)*((_QWORD *)a1 + 12);
    if ( !v75 )
    {
      return 0;
    }
    v6 = *v75;
  }
  b = *((_DWORD *)v6 + 35);
  a = *((_DWORD *)v6 + 36);
  if ( ShouldVirtualizeIconCursorSize(v6, (__int64)a2, (__int64)a3, (__int64)a4) )
  {
    DpiForSystem = GetDpiForSystem();
    CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi(DpiForSystem);
    CursorSizeFromIndex = GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
    b = EngMulDiv(b, CursorSizeFromIndex, *((_DWORD *)v6 + 19));
    a = EngMulDiv(a, CursorSizeFromIndex, *((_DWORD *)v6 + 19));
  }
  v7 = b;
  v86 = b != *((_DWORD *)v6 + 35);
  if ( !*((_QWORD *)v6 + 12) || a6 )
  {
    v8 = a;
    v9 = a;
  }
  else
  {
    v8 = a;
    v9 = a / 2;
  }
  Bitmap = GreCreateBitmap(b, v9, 1LL, 1LL, 0LL);
  v90 = Bitmap;
  if ( !Bitmap )
  {
    return 0;
  }
  v15 = 0LL;
  v89 = 0LL;
  if ( *((_QWORD *)v6 + 12) )
  {
    v16 = (unsigned int)(v8 >> 31);
    LODWORD(v16) = v8 % 2;
    if ( *((_DWORD *)v6 + 34) == 32 )
    {
      v100 = 0LL;
      v102 = 0LL;
      v97[0] = 40;
      v97[1] = b;
      v97[2] = v8 / 2;
      v98 = 2097153LL;
      v99 = 0;
      v101 = 0;
      UserSessionState = W32GetUserSessionState(32LL, v16, v13, v14);
      DIBitmap = GreCreateDIBitmap(
                   *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 64LL),
                   0,
                   0LL,
                   v97,
                   0,
                   0x2Cu,
                   0,
                   0LL,
                   0,
                   0LL,
                   0,
                   0LL);
    }
    else
    {
      v67 = W32GetUserSessionState(32LL, v16, v13, v14);
      DIBitmap = GreCreateCompatibleBitmapEx(*(Gre::Base **)(*(_QWORD *)(v67 + 58104) + 64LL), b, v8 / 2, 0, 0LL, 0LL);
    }
    v89 = DIBitmap;
    v15 = DIBitmap;
    if ( !DIBitmap )
    {
      GreDeleteObject(Bitmap);
      return 0;
    }
  }
  v19 = *((_QWORD *)v6 + 11);
  v20 = W32GetUserSessionState(v11, v10, v13, v14);
  v95 = GreSelectBitmap(*(_QWORD *)(v20 + 44392), v19);
  v25 = W32GetUserSessionState(v22, v21, v23, v24);
  v96 = GreSelectBitmap(*(_QWORD *)(v25 + 44384), v90);
  if ( v86 )
  {
    if ( !*((_QWORD *)v6 + 12) || a6 )
    {
      v76 = *((_DWORD *)v6 + 36);
    }
    else
    {
      v76 = *((_DWORD *)v6 + 36) >> 1;
    }
    v91 = *((_DWORD *)v6 + 35);
    v93 = *(HDC *)(W32GetUserSessionState(v27, v26, v28, v29) + 44392);
    if ( !*((_QWORD *)v6 + 12) || a6 )
    {
      aa = v8;
    }
    else
    {
      v77 = (unsigned int)(v8 >> 31);
      LODWORD(v77) = v8 % 2;
      aa = v8 / 2;
    }
    v81 = W32GetUserSessionState(v78, v77, v79, v80);
    GreStretchBlt(*(_QWORD *)(v81 + 44384), 0, 0, b, aa, v93, 0, 0, v91, v76, 0xCC0020u, 0xFFFFFFu);
  }
  else
  {
    v92 = *(HDC *)(W32GetUserSessionState(v27, v26, v28, v29) + 44392);
    if ( !*((_QWORD *)v6 + 12) || a6 )
    {
      v34 = v8;
    }
    else
    {
      v30 = (unsigned int)(v8 >> 31);
      LODWORD(v30) = v8 % 2;
      v34 = v8 / 2;
    }
    v35 = W32GetUserSessionState(v31, v30, v32, v33);
    GreBitBltInternal(*(Gre::Base **)(v35 + 44384), 0, 0, b, v34, (__int64)v92, 0, 0, 0xCC0020u, 0xFFFFFFu, 0);
  }
  if ( v15 )
  {
    v40 = *((_QWORD *)v6 + 12);
    v41 = W32GetUserSessionState(v37, v36, v38, v39);
    GreSelectBitmap(*(_QWORD *)(v41 + 44392), v40);
    v46 = W32GetUserSessionState(v43, v42, v44, v45);
    GreSelectBitmap(*(_QWORD *)(v46 + 44384), v15);
    if ( v86 )
    {
      v68 = *((_DWORD *)v6 + 36) >> 1;
      v69 = *((_DWORD *)v6 + 35);
      v70 = *(HDC *)(W32GetUserSessionState(v48, v47, v49, v50) + 44392);
      v71 = (unsigned int)(v8 >> 31);
      LODWORD(v71) = v8 % 2;
      v74 = W32GetUserSessionState(2LL, v71, v72, v73);
      v82 = v70;
      v7 = b;
      GreStretchBlt(*(_QWORD *)(v74 + 44384), 0, 0, b, v8 / 2, v82, 0, 0, v69, v68, 0xCC0020u, 0);
    }
    else
    {
      v51 = *(_QWORD *)(W32GetUserSessionState(v48, v47, v49, v50) + 44392);
      v52 = (unsigned int)(v8 >> 31);
      LODWORD(v52) = v8 % 2;
      v56 = W32GetUserSessionState(v53, v52, v54, v55);
      GreBitBltInternal(*(Gre::Base **)(v56 + 44384), 0, 0, b, v8 / 2, v51, 0, 0, 0xCC0020u, 0, 0);
    }
    v15 = v89;
  }
  v57 = W32GetUserSessionState(v37, v36, v38, v39);
  GreSelectBitmap(*(_QWORD *)(v57 + 44392), v95);
  v62 = W32GetUserSessionState(v59, v58, v60, v61);
  GreSelectBitmap(*(_QWORD *)(v62 + 44384), v96);
  a2->fIcon = *((_WORD *)v6 + 37) == 3;
  a2->xHotspot = EngMulDiv(*((__int16 *)v6 + 42), v7, *((_DWORD *)v6 + 35));
  a2->yHotspot = EngMulDiv(*((__int16 *)v6 + 43), v7, *((_DWORD *)v6 + 35));
  a2->hbmMask = (HBITMAP)v90;
  a2->hbmColor = (HBITMAP)v15;
  if ( a3 )
  {
    if ( *((_WORD *)v6 + 36) )
    {
      a3->Length = UserGetAtomName(*((unsigned __int16 *)v6 + 36), (__int64)a3->Buffer, a3->MaximumLength >> 1);
    }
    else
    {
      a3->Length = 0;
    }
  }
  if ( a4 )
  {
    if ( (*((_QWORD *)v6 + 8) & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      RtlCopyUnicodeString(a4, (PCUNICODE_STRING)((char *)v6 + 56));
    }
    else
    {
      *a4 = *(struct _UNICODE_STRING *)((char *)v6 + 56);
    }
  }
  if ( a5 )
  {
    *a5 = *((_DWORD *)v6 + 34);
  }
  return 1;
}
