/*
 * XREFs of ?GrepPolyBezier@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@K@Z
 * Callers:
 *     GrePolyBezier
 * Callees:
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall GrepPolyBezier(struct XDCOBJ *this, struct tagPOINT *a2, unsigned int a3)
{
  __int64 v5; // rcx
  ULONG v7; // ecx
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // ebx
  unsigned int v11; // ebx
  struct tagPOINT *v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int16 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  bool v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  struct _PATHOBJ v20[88]; // [rsp+70h] [rbp-90h] BYREF

  v5 = *(_QWORD *)this;
  if ( (*(_DWORD *)(v5 + 36) & 0x10000) != 0 )
  {
    v7 = 6;
LABEL_19:
    EngSetLastError(v7);
    return 0LL;
  }
  if ( a3 < 4 || a3 % 3 != 1 )
  {
    v7 = 87;
    goto LABEL_19;
  }
  v8 = *(_QWORD *)(v5 + 976);
  v9 = *(_DWORD *)(v8 + 152);
  if ( (v9 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v5, *(_QWORD *)(v8 + 160));
  }
  if ( (v9 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(_QWORD *)this, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 168LL));
  }
  v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 976LL) + 208LL);
  DC::QuickInitXform(*(_QWORD *)this, (__int64)&v19, 516LL);
  v17 = v19;
  v18 = v10 != 2;
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)v20, this, 1);
  v11 = 0;
  if ( !*(_QWORD *)&v20[1] )
  {
    EngSetLastError(8u);
LABEL_11:
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v20);
    return 0LL;
  }
  v13 = a2;
  v14 = 1LL;
  v15 = 0LL;
  v16 = 0;
  if ( !(unsigned __int8)EPATHOBJ::bMoveTo((__int64)v20, (__int64)&v17, (__int64)&v13) )
  {
    goto LABEL_11;
  }
  v15 = 0LL;
  v13 = a2 + 1;
  v14 = a3 - 1;
  v16 = 0;
  if ( !(unsigned __int8)EPATHOBJ::bPolyBezierTo((__int64)v20, (__int64)&v17, (__int64)&v13, v14) )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 248LL) & 1) != 0
    || (unsigned int)EPATHOBJ_bStrokeAndOrFill(
                       v20,
                       (POINTL **)this,
                       (LINEATTRS *)(*(_QWORD *)this + 208LL),
                       (XFORMOBJ *)&v17,
                       1u) )
  {
    v11 = 1;
  }
  PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v20);
  return v11;
}
