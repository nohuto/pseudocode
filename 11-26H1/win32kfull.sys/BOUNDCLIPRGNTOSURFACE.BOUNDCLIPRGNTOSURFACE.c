/*
 * XREFs of ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 * Callers:
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     EngStrokeAndFillPath
 *     EngStrokePath
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 */

BOUNDCLIPRGNTOSURFACE *__fastcall BOUNDCLIPRGNTOSURFACE::BOUNDCLIPRGNTOSURFACE(
        BOUNDCLIPRGNTOSURFACE *this,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ **a3)
{
  __int64 v6; // rax
  LONG cx; // edx
  __int64 v8; // rsi
  LONG cy; // r8d
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  LONG v18; // [rsp+48h] [rbp-18h]
  LONG v19; // [rsp+4Ch] [rbp-14h]

  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 32) = 1;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 1;
  if ( a3 )
  {
    v6 = (__int64)*a3;
    if ( *a3 )
    {
      cx = a2->sizlBitmap.cx;
      v8 = v6 + 56;
      cy = a2->sizlBitmap.cy;
      v18 = cx;
      v19 = cy;
      v17 = 0LL;
      v16 = *(_OWORD *)(*(_QWORD *)(v6 + 56) + 52LL);
      if ( (int)v16 < 0 || cx < SDWORD2(v16) || SDWORD1(v16) < 0 || cy < SHIDWORD(v16) )
      {
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v16);
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v14);
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
        v11 = v16;
        *((_QWORD *)this + 19) = v16;
        if ( v11
          && v14
          && v15
          && (RGNOBJ::vSet((__int64)&v15, (__int64)&v17),
              LOBYTE(v12) = 8,
              (unsigned int)RGNOBJ::bMerge((__int64)&v14, v8, (__int64)&v15, v12))
          && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v14) != 1 )
        {
          RGNOBJ::vSwap((__int64)&v16, (__int64)&v14);
          v13 = v16;
          *((_QWORD *)this + 19) = v16;
          XCLIPOBJ::vSetup((__int64)this, v13, (__int64)&v17, 1LL);
          *a3 = (struct _CLIPOBJ *)this;
        }
        else
        {
          *((_DWORD *)this + 40) = 0;
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v14);
      }
    }
  }
  return this;
}
