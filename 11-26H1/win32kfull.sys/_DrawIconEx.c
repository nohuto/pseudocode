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
        LONG a3,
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
  unsigned int DpiDependentMetric; // ebx
  int v16; // r14d
  __int64 v17; // rcx
  int v18; // eax
  __int64 UserSessionState; // rax
  HDC v20; // rcx
  int v21; // eax
  INT v22; // r15d
  int v23; // eax
  __int64 v24; // rbx
  int v25; // r12d
  int v26; // eax
  int v27; // edx
  int v28; // r15d
  int v29; // esi
  __int64 v30; // r14
  unsigned int v31; // ebx
  int v32; // edi
  signed int v34; // eax
  UINT DpiForSystem; // eax
  int CursorSizesIndexFromDpi; // eax
  INT CursorSizeFromIndex; // ebx
  INT v38; // eax
  INT v39; // r8d
  UINT v40; // eax
  UINT v41; // eax
  __int64 v42; // r15
  __int64 CompatibleBitmap; // rax
  int v44; // r8d
  signed int v45; // eax
  unsigned int v46; // [rsp+48h] [rbp-C0h]
  int v47; // [rsp+78h] [rbp-90h]
  signed int v48; // [rsp+78h] [rbp-90h]
  int v49; // [rsp+80h] [rbp-88h]
  int v50; // [rsp+80h] [rbp-88h]
  __int64 v51; // [rsp+80h] [rbp-88h]
  HDC CompatibleDC; // [rsp+88h] [rbp-80h]
  int v53; // [rsp+90h] [rbp-78h]
  __int64 v54; // [rsp+90h] [rbp-78h]
  __int64 v55; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v56; // [rsp+A0h] [rbp-68h]
  int v57; // [rsp+A4h] [rbp-64h]
  __int64 v58; // [rsp+A8h] [rbp-60h]
  struct SURFACE *v59[13]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v60[184]; // [rsp+120h] [rbp+18h] BYREF
  struct tagCURSOR *AnimatedCursorFrame; // [rsp+200h] [rbp+F8h] BYREF

  AnimatedCursorFrame = (struct tagCURSOR *)a4;
  v9 = a;
  v10 = 0;
  v11 = a & 0x10;
  v47 = 0;
  v53 = v11;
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
      v47 = v13;
    }
    a = *(_DWORD *)(v12 + 140);
    v49 = *(_DWORD *)(v12 + 144);
    if ( ShouldVirtualizeIconCursorSize((struct tagCURSOR *)v12, 1LL) )
    {
      DpiForSystem = GetDpiForSystem();
      CursorSizesIndexFromDpi = GetCursorSizesIndexFromDpi(DpiForSystem);
      CursorSizeFromIndex = GetCursorSizeFromIndex(CursorSizesIndexFromDpi);
      v38 = EngMulDiv(a, CursorSizeFromIndex, *(_DWORD *)(v12 + 76));
      v39 = *(_DWORD *)(v12 + 76);
      a = v38;
      v49 = EngMulDiv(v49, CursorSizeFromIndex, v39);
    }
    DpiDependentMetric = a5;
    if ( !a5 )
    {
      if ( (v9 & 8) != 0 )
      {
        v40 = GetDpiForSystem();
        DpiDependentMetric = GetDpiDependentMetric(5, v40);
        a5 = DpiDependentMetric;
      }
      else
      {
        DpiDependentMetric = a;
        a5 = a;
      }
    }
    v16 = a6;
    v17 = 2LL;
    if ( !a6 )
    {
      if ( (v9 & 8) != 0 )
      {
        v41 = GetDpiForSystem();
        v18 = GetDpiDependentMetric(6, v41);
      }
      else
      {
        v14 = (unsigned int)(v49 >> 31);
        LODWORD(v14) = v49 % 2;
        v18 = v49 / 2;
      }
      a6 = v18;
      v16 = v18;
    }
    UserSessionState = W32GetUserSessionState(v17, v14);
    CompatibleDC = (HDC)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 56LL));
    v20 = CompatibleDC;
    if ( CompatibleDC )
    {
      if ( a8 )
      {
        v42 = GreCreateCompatibleDC((__int64)a1);
        if ( v42 )
        {
          CompatibleBitmap = GreCreateCompatibleBitmapEx(a1, DpiDependentMetric, v16, 0, 0LL, 0LL);
          v51 = CompatibleBitmap;
          if ( CompatibleBitmap )
          {
            AnimatedCursorFrame = 0LL;
            v54 = GreSelectBitmap(v42, CompatibleBitmap);
            GreGetBrushOrg((__int64)a1, &AnimatedCursorFrame);
            GreSetBrushOrg(v42, (int)AnimatedCursorFrame, SHIDWORD(AnimatedCursorFrame), 0LL);
            v58 = a8;
            v55 = 0LL;
            v56 = DpiDependentMetric;
            v57 = v16;
            GrePolyPatBlt(v42, 15728673, (struct _POLYPATBLT *)&v55, 1);
            if ( v47 )
            {
              v44 = 3;
              v45 = v11 != 0 ? -2134114272 : 13369376;
            }
            else
            {
              BltIcon(v42, 0, 0, DpiDependentMetric, v16, CompatibleDC, v12, 1, v11 != 0 ? -2138570554 : 8913094);
              v44 = 2;
              v45 = v11 != 0 ? -2140798906 : 6684742;
            }
            BltIcon(v42, 0, 0, DpiDependentMetric, v16, CompatibleDC, v12, v44, v45);
            GreBitBltInternal(a1, a2, a3, DpiDependentMetric, v16, v42, 0, 0, 0xCC0020u, 0xFFFFFFFF, 0);
            GreSelectBitmap(v42, v54);
            GreDeleteObject(v51);
            v10 = 1;
          }
          GreDeleteDC(v42);
        }
      }
      else
      {
        if ( v13 )
        {
          BltIcon((__int64)a1, a2, a3, DpiDependentMetric, v16, CompatibleDC, v12, 3, v11 != 0 ? -2134114272 : 13369376);
        }
        else
        {
          v21 = v9 & 1;
          v22 = v9 & 2;
          v50 = v21;
          a = v22;
          if ( v21 )
          {
            if ( v22 )
            {
              v23 = v11 != 0 ? -2138570554 : 8913094;
            }
            else
            {
              v23 = v11 != 0 ? -2134114272 : 13369376;
            }
            v24 = *(_QWORD *)(v12 + 88);
            v48 = v23;
            v25 = GreSetBkColor((__int64)a1, 0xFFFFFF);
            v26 = GreSetTextColor((__int64)a1, 0);
            v27 = 1;
            v28 = v26;
            if ( *(_DWORD *)(v12 + 136) != 1 )
            {
              v27 = 3;
            }
            v29 = GreSetStretchBltMode((__int64)a1, v27);
            v30 = GreSelectBitmap((__int64)CompatibleDC, v24);
            v31 = *((_DWORD *)AnimatedCursorFrame + 35);
            v32 = *((_DWORD *)AnimatedCursorFrame + 36) >> 1;
            MAPIDCOBJ::MAPIDCOBJ((MAPIDCOBJ *)v59, (__int64)a1, CompatibleDC);
            v46 = v31;
            DpiDependentMetric = a5;
            GrepStretchBlt(v59, a2, a3, a5, a6, (struct OPTAPIDCOBJ *)v60, 0, 0, v46, v32, v48, 0xFFFFFFFF, 0);
            MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v59);
            GreSetStretchBltMode((__int64)a1, v29);
            GreSetTextColor((__int64)a1, v28);
            GreSetBkColor((__int64)a1, v25);
            GreSelectBitmap((__int64)CompatibleDC, v30);
            v20 = CompatibleDC;
            v21 = v50;
            v11 = v53;
            v12 = (__int64)AnimatedCursorFrame;
            v22 = a;
          }
          if ( v22 )
          {
            if ( v21 )
            {
              v34 = v11 != 0 ? -2140798906 : 6684742;
            }
            else
            {
              v34 = v11 != 0 ? -2134114272 : 13369376;
            }
            BltIcon((__int64)a1, a2, a3, DpiDependentMetric, a6, v20, v12, 2, v34);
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
