/*
 * XREFs of ?GrepPolyPolyline@@YAHAEAVXDCOBJ@@PEBUtagPOINT@@PEBKKI@Z
 * Callers:
 *     GrePolyPolyline
 * Callees:
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall GrepPolyPolyline(
        struct XDCOBJ *this,
        const struct tagPOINT *a2,
        const unsigned int *a3,
        unsigned int a4,
        signed int a5)
{
  __int64 v6; // r15
  __int64 v7; // rcx
  unsigned int v8; // edi
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v16; // r15
  ULONG v18; // ecx
  const unsigned int *v19; // [rsp+30h] [rbp-D0h] BYREF
  const struct tagPOINT *v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int16 v23; // [rsp+50h] [rbp-B0h]
  const unsigned int *v24; // [rsp+58h] [rbp-A8h] BYREF
  bool v25; // [rsp+60h] [rbp-A0h]
  struct _PATHOBJ v26[88]; // [rsp+70h] [rbp-90h] BYREF

  v6 = a4;
  v7 = *(_QWORD *)this;
  v8 = 0;
  if ( (*(_DWORD *)(v7 + 36) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    return v8;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(v7 + 976) + 208LL);
  DC::QuickInitXform(v7, (__int64)&v19, 516LL);
  v12 = *(_QWORD *)this;
  v25 = v11 != 2;
  v24 = v19;
  v13 = *(_QWORD *)(v12 + 976);
  v14 = *(_DWORD *)(v13 + 152);
  if ( (v14 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v12, *(_QWORD *)(v13 + 160));
  }
  if ( (v14 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(_QWORD *)this, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 168LL));
  }
  if ( !(_DWORD)v6 )
  {
    return 1;
  }
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)v26, this, 1);
  if ( v26[1] )
  {
    v19 = &a3[v6];
    do
    {
      v16 = *(int *)a3;
      a5 -= v16;
      if ( a5 < 0 || (int)v16 < 2 )
      {
        v18 = 87;
        goto LABEL_19;
      }
      v20 = a2;
      v21 = 1LL;
      v22 = 0LL;
      v23 = 0;
      if ( !(unsigned __int8)EPATHOBJ::bMoveTo((__int64)v26, (__int64)&v24, (__int64)&v20) )
      {
        goto LABEL_20;
      }
      v22 = 0LL;
      v20 = a2 + 1;
      v21 = (unsigned int)(v16 - 1);
      v23 = 0;
      if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)v26, (__int64)&v24, (__int64)&v20, v21) )
      {
        goto LABEL_20;
      }
      ++a3;
      a2 += v16;
    }
    while ( a3 < v19 );
    if ( (*(_DWORD *)(*(_QWORD *)this + 248LL) & 1) != 0
      || (unsigned int)EPATHOBJ_bStrokeAndOrFill(
                         v26,
                         (POINTL **)this,
                         (LINEATTRS *)(*(_QWORD *)this + 208LL),
                         (XFORMOBJ *)&v24,
                         1u) )
    {
      v8 = 1;
    }
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v26);
    return v8;
  }
  v18 = 8;
LABEL_19:
  EngSetLastError(v18);
LABEL_20:
  PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v26);
  return 0LL;
}
