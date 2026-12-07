/*
 * XREFs of _DrawIconEx
 * Callers:
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     NtUserDrawIconEx
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?ShouldVirtualizeIconCursorSize@@YA_NPEAUtagCURSOR@@@Z
 *     BltIcon
 *     GetCursorSizeFromIndex
 *     GetCursorSizesIndexFromDpi
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreGetBrushOrg
 *     GrePolyPatBlt
 *     GreSetBkColor
 *     GreSetBrushOrg
 *     GreSetStretchBltMode
 *     GreSetTextColor
 *     UserSetLastError
 */

__int64 __fastcall DrawIconEx(
        Gre::Base *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        INT a)
{
  char v9; // r15
  unsigned int v10; // r13d
  int v11; // edi
  __int64 v12; // rsi
  int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int DpiDependentMetric; // ebx
  int v18; // r14d
  __int64 v19; // rcx
  int v20; // eax
  __int64 UserSessionState; // rax
  HDC v22; // rcx
  int v23; // eax
  INT v24; // r15d
  int v25; // eax
  __int64 v26; // rbx
  int v27; // r12d
  int v28; // eax
  int v29; // edx
  int v30; // r15d
  int v31; // esi
  __int64 v32; // r14
  unsigned int v33; // ebx
  int v34; // edi
  signed int v36; // eax
  UINT DpiForSystem; // eax
  int CursorSizesIndexFromDpi; // eax
  INT CursorSizeFromIndex; // ebx
  INT v40; // eax
  INT v41; // r8d
  UINT v42; // eax
  UINT v43; // eax
  __int64 v44; // r15
  __int64 CompatibleBitmap; // rax
  int v46; // r8d
  signed int v47; // eax
  unsigned int v48; // [rsp+48h] [rbp-C0h]
  int v49; // [rsp+78h] [rbp-90h]
  signed int v50; // [rsp+78h] [rbp-90h]
  int v51; // [rsp+80h] [rbp-88h]
  int v52; // [rsp+80h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-88h]
  HDC CompatibleDC; // [rsp+88h] [rbp-80h]
  int v55; // [rsp+90h] [rbp-78h]
  __int64 v56; // [rsp+90h] [rbp-78h]
  __int64 v57; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v58; // [rsp+A0h] [rbp-68h]
  int v59; // [rsp+A4h] [rbp-64h]
  __int64 v60; // [rsp+A8h] [rbp-60h]
  struct SURFACE *v61[13]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v62[184]; // [rsp+120h] [rbp+18h] BYREF
  int v65; // [rsp+1F8h] [rbp+F0h]
  struct tagCURSOR *AnimatedCursorFrame; // [rsp+200h] [rbp+F8h] BYREF

  AnimatedCursorFrame = (struct tagCURSOR *)a4;
  v65 = a3;
  v9 = a;
  v10 = 0;
  v11 = a & 0x10;
  v49 = 0;
  v55 = v11;
  v12 = a4;
  v13 = 0;
  if ( (*(_DWORD *)(a4 + 80) & 8) == 0
    || (AnimatedCursorFrame = GetAnimatedCursorFrame((struct tagACON *const)a4, a7),
        (v12 = (__int64)AnimatedCursorFrame) != 0) )
  {
    if ( *(_QWORD *)(v12 + 128) )
    {
      if ( (v9 & 3) == 3 )
      {
        v13 = 1;
      }
      v49 = v13;
    }
    a = *(_DWORD *)(v12 + 140);
    v51 = *(_DWORD *)(v12 + 144);
    if ( ShouldVirtualizeIconCursorSize((struct tagCURSOR *)v12, 1LL, a3, a4) )
    {
      DpiForSystem = GetDpiForSystem();
      CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi(DpiForSystem);
      CursorSizeFromIndex = GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
      v40 = EngMulDiv(a, CursorSizeFromIndex, *(_DWORD *)(v12 + 76));
      v41 = *(_DWORD *)(v12 + 76);
      a = v40;
      v51 = EngMulDiv(v51, CursorSizeFromIndex, v41);
    }
    DpiDependentMetric = a5;
    if ( !a5 )
    {
      if ( (v9 & 8) != 0 )
      {
        v42 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(5, v42);
        a5 = DpiDependentMetric;
      }
      else
      {
        DpiDependentMetric = a;
        a5 = a;
      }
    }
    v18 = a6;
    v19 = 2LL;
    if ( !a6 )
    {
      if ( (v9 & 8) != 0 )
      {
        v43 = GetDpiForSystem();
        v20 = GetDpiDependentMetric(6, v43);
      }
      else
      {
        v14 = (unsigned int)(v51 >> 31);
        LODWORD(v14) = v51 % 2;
        v20 = v51 / 2;
      }
      a6 = v20;
      v18 = v20;
    }
    UserSessionState = W32GetUserSessionState(v19, v14, v15, v16);
    CompatibleDC = (HDC)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
    v22 = CompatibleDC;
    if ( CompatibleDC )
    {
      if ( a8 )
      {
        v44 = GreCreateCompatibleDC((__int64)a1);
        if ( v44 )
        {
          CompatibleBitmap = GreCreateCompatibleBitmapEx(a1, DpiDependentMetric, v18, 0, 0LL, 0LL);
          v53 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            AnimatedCursorFrame = 0LL;
            v56 = GreSelectBitmap(v44, CompatibleBitmap);
            GreGetBrushOrg((__int64)a1, &AnimatedCursorFrame);
            GreSetBrushOrg(v44, (int)AnimatedCursorFrame, SHIDWORD(AnimatedCursorFrame), 0LL);
            v60 = a8;
            v57 = 0LL;
            v58 = DpiDependentMetric;
            v59 = v18;
            GrePolyPatBlt(v44, 15728673, (struct _POLYPATBLT *)&v57, 1);
            if ( v49 )
            {
              v46 = 3;
              v47 = v11 != 0 ? -2134114272 : 13369376;
            }
            else
            {
              BltIcon(v44, 0, 0, DpiDependentMetric, v18, CompatibleDC, v12, 1, v11 != 0 ? -2138570554 : 8913094);
              v46 = 2;
              v47 = v11 != 0 ? -2140798906 : 6684742;
            }
            BltIcon(v44, 0, 0, DpiDependentMetric, v18, CompatibleDC, v12, v46, v47);
            GreBitBltInternal(a1, a2, v65, DpiDependentMetric, v18, v44, 0, 0, 0xCC0020u, 0xFFFFFFFF, 0);
            GreSelectBitmap(v44, v56);
            GreDeleteObject(v53);
            v10 = 1;
          }
          GreDeleteDC(v44);
        }
      }
      else
      {
        if ( v13 )
        {
          BltIcon(
            (__int64)a1,
            a2,
            v65,
            DpiDependentMetric,
            v18,
            CompatibleDC,
            v12,
            3,
            v11 != 0 ? -2134114272 : 13369376);
        }
        else
        {
          v23 = v9 & 1;
          v24 = v9 & 2;
          v52 = v23;
          a = v24;
          if ( v23 )
          {
            if ( v24 )
            {
              v25 = v11 != 0 ? -2138570554 : 8913094;
            }
            else
            {
              v25 = v11 != 0 ? -2134114272 : 13369376;
            }
            v26 = *(_QWORD *)(v12 + 88);
            v50 = v25;
            v27 = GreSetBkColor((__int64)a1, 0xFFFFFF);
            v28 = GreSetTextColor((__int64)a1, 0);
            v29 = 1;
            v30 = v28;
            if ( *(_DWORD *)(v12 + 136) != 1 )
            {
              v29 = 3;
            }
            v31 = GreSetStretchBltMode((__int64)a1, v29);
            v32 = GreSelectBitmap((__int64)CompatibleDC, v26);
            v33 = *((_DWORD *)AnimatedCursorFrame + 35);
            v34 = *((_DWORD *)AnimatedCursorFrame + 36) >> 1;
            MAPIDCOBJ::MAPIDCOBJ((MAPIDCOBJ *)v61, (__int64)a1, CompatibleDC);
            v48 = v33;
            DpiDependentMetric = a5;
            GrepStretchBlt(v61, a2, v65, a5, a6, (struct OPTAPIDCOBJ *)v62, 0, 0, v48, v34, v50, 0xFFFFFFFF, 0);
            MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v61);
            GreSetStretchBltMode((__int64)a1, v31);
            GreSetTextColor((__int64)a1, v30);
            GreSetBkColor((__int64)a1, v27);
            GreSelectBitmap((__int64)CompatibleDC, v32);
            v22 = CompatibleDC;
            v23 = v52;
            v11 = v55;
            v12 = (__int64)AnimatedCursorFrame;
            v24 = a;
          }
          if ( v24 )
          {
            if ( v23 )
            {
              v36 = v11 != 0 ? -2140798906 : 6684742;
            }
            else
            {
              v36 = v11 != 0 ? -2134114272 : 13369376;
            }
            BltIcon((__int64)a1, a2, v65, DpiDependentMetric, a6, v22, v12, 2, v36);
          }
        }
        v10 = 1;
      }
      GreDeleteDC((__int64)CompatibleDC);
    }
  }
  else
  {
    UserSetLastError(87);
  }
  return v10;
}
