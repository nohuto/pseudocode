/*
 * XREFs of ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bContain@ERECTL@@QEBAHAEBU_RECTL@@@Z
 *     __security_check_cookie
 */

ECLIPOBJTMPBOUNDED *__fastcall ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED(
        ECLIPOBJTMPBOUNDED *this,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _RECTL *a4)
{
  __int64 *v4; // rdi
  LONG cy; // eax
  int v10; // edx
  int v11; // ecx
  LONG cx; // eax
  __int64 v13; // r9
  struct _RECTL v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  int v17; // [rsp+38h] [rbp-18h]
  int v18; // [rsp+3Ch] [rbp-14h]

  v4 = (__int64 *)((char *)this + 152);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 32) = 1;
  *((_QWORD *)this + 18) = 0LL;
  RGNMEMOBJTMP::RGNMEMOBJTMP((ECLIPOBJTMPBOUNDED *)((char *)this + 152));
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 168) = 0;
  if ( !(unsigned __int8)SURFACE::bClipEngRenderingsToSurfaceBounds((__int64)&a2[-1].pvScan0) )
  {
    goto LABEL_18;
  }
  cy = a2->sizlBitmap.cy;
  v10 = 0x7FFFFFF;
  v16 = 0LL;
  v11 = 0x7FFFFFF;
  if ( cy < 0x7FFFFFF )
  {
    v11 = cy;
  }
  cx = a2->sizlBitmap.cx;
  v18 = v11;
  if ( cx < 0x7FFFFFF )
  {
    v10 = cx;
  }
  v17 = v10;
  if ( a3 && a3->iDComplexity )
  {
    v15 = *(struct _RECTL *)(*(_QWORD *)&a3[2].rclBounds.top + 52LL);
    if ( !ERECTL::bContain((ERECTL *)&v16, &v15) )
    {
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
      if ( *v4 )
      {
        if ( *(_QWORD *)&v15.left )
        {
          RGNOBJ::vSet((__int64)&v15, (__int64)&v16);
          LOBYTE(v13) = 8;
          if ( (unsigned int)RGNOBJ::bMerge((__int64)v4, (__int64)&a3[2].rclBounds.top, (__int64)&v15, v13) )
          {
            XCLIPOBJ::vSetup((__int64)this, *v4, (__int64)&v16, 1LL);
            *((_QWORD *)this + 20) = this;
          }
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
      return this;
    }
LABEL_18:
    *((_QWORD *)this + 20) = a3;
    *((_BYTE *)this + 168) = 1;
    return this;
  }
  if ( *v4 )
  {
    if ( a4 )
    {
      ERECTL::operator*=((int *)&v16, &a4->left);
    }
    RGNOBJ::vSet((__int64)v4, (__int64)&v16);
    XCLIPOBJ::vSetup((__int64)this, *v4, (__int64)&v16, 1LL);
    *((_QWORD *)this + 20) = this;
  }
  return this;
}
