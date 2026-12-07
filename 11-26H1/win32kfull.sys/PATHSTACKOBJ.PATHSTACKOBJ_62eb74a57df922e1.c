/*
 * XREFs of ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 * Callers:
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 *     ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 *     ?GrepPolyBezier@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@K@Z
 *     ?GrepPolyPolygon@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@PEAHHI@Z
 *     ?GrepPolyPolyline@@YAHAEAVXDCOBJ@@PEBUtagPOINT@@PEBKKI@Z
 *     ?GrepRectangle@@YAHAEAVXDCOBJ@@HHHH@Z
 *     GreEllipse
 *     GrePolyBezierTo
 *     GrePolylineTo
 *     NtGdiArcInternal
 *     NtGdiRoundRect
 * Callees:
 *     ??0PATH@@QEAA@XZ
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?vLock@EPATHOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHPATH__@@@Z
 */

PATHSTACKOBJ *__fastcall PATHSTACKOBJ::PATHSTACKOBJ(PATHSTACKOBJ *this, struct XDCOBJ *a2, int a3)
{
  char *v3; // rbx
  int v7; // eax
  __int64 v8; // rbx
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v14; // rcx
  const struct _POINTL *v15; // rdx
  _QWORD *v16; // rax
  const struct _POINTL *v17; // r8
  LONG x; // ebx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  bool v22; // [rsp+28h] [rbp-D8h]
  char v23[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v24; // [rsp+38h] [rbp-C8h]
  char v25[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+160h] [rbp+60h] BYREF

  v3 = (char *)this + 120;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 28) = 0;
  PATH::PATH((PATHSTACKOBJ *)((char *)this + 120));
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  v7 = *(_DWORD *)(*(_QWORD *)a2 + 248LL);
  if ( (v7 & 1) != 0 )
  {
    if ( (v7 & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)a2 + 248LL) = v7 & 0xFFFFFFFD;
      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v25, *(struct HPATH__ **)(*(_QWORD *)a2 + 200LL));
      PATHMEMOBJ::PATHMEMOBJ((__int64)v23);
      if ( v24 && v26 && (unsigned int)EPATHOBJ::bClone((__int64)v23, (__int64)v25) )
      {
        v20 = *v24;
      }
      else
      {
        v20 = 0LL;
      }
      DC::hpath(*(_QWORD *)a2, v20);
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v23);
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v25);
    }
    *((_QWORD *)this + 1) = 0LL;
    if ( !*((_DWORD *)this + 28) )
    {
      PushThreadGuardedObject((__int64)this + 80, (__int64)this, (__int64)XEPATHOBJ_vDestructWrap);
      *((_DWORD *)this + 28) = 1;
    }
    EPATHOBJ::vLock(this, *((struct Gre::Base::SESSION_GLOBALS **)a2 + 2), *(struct HPATH__ **)(*(_QWORD *)a2 + 200LL));
    v14 = *((_QWORD *)this + 1);
    if ( v14 && a3 )
    {
      v15 = *(const struct _POINTL **)(*(_QWORD *)a2 + 976LL);
      if ( (v15[19].x & 0x200) != 0 )
      {
        x = v15[26].x;
        DC::QuickInitXform(*(_QWORD *)a2, (__int64)&v27, 516LL);
        v21 = v27;
        v19 = *(_QWORD *)a2;
        v22 = x != 2;
        EXFORMOBJR::bXformRound((__int64)&v21, *(_QWORD *)(v19 + 976) + 216LL, *(_QWORD *)(v19 + 976) + 8LL, 1LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) &= ~0x200u;
        v17 = (const struct _POINTL *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 8LL);
      }
      else
      {
        if ( (*(_DWORD *)(v14 + 72) & 1) != 0 )
        {
          v16 = (_QWORD *)(v14 + 64);
        }
        else
        {
          v16 = (_QWORD *)(*(_QWORD *)(v14 + 40)
                         + 8 * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(v14 + 40) + 20LL) - 1) + 3LL));
        }
        v17 = v15 + 1;
        if ( *(_QWORD *)&v15[1] == *v16 )
        {
          return this;
        }
      }
      EPATHOBJ::bMoveTo(this, 0LL, v17);
    }
  }
  else
  {
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 18) = (char *)this + 440;
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 1) = v3;
    *((_DWORD *)this + 48) = 1;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_DWORD *)this + 52) = 1;
    *((_QWORD *)this + 56) = (char *)this + 464;
    *((_DWORD *)this + 114) = 256;
    if ( a3 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
      if ( (*(_DWORD *)(v8 + 152) & 0x200) != 0 )
      {
        v9 = *(_DWORD *)(v8 + 208);
        DC::QuickInitXform(*(_QWORD *)a2, (__int64)&v27, 516LL);
        v21 = v27;
        v10 = *(_QWORD *)a2;
        v22 = v9 != 2;
        EXFORMOBJR::bXformRound((__int64)&v21, *(_QWORD *)(v10 + 976) + 216LL, *(_QWORD *)(v10 + 976) + 8LL, 1LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 152LL) &= ~0x200u;
      }
      *((_QWORD *)this + 23) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 8LL);
      v11 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
      v12 = *(_DWORD *)(v11 + 152);
      if ( (v12 & 0x400) != 0 )
      {
        *(_DWORD *)(v11 + 152) = v12 & 0xFFFFFBFF;
        *(_DWORD *)(*(_QWORD *)a2 + 240LL) = 0;
      }
    }
  }
  return this;
}
