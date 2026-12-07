/*
 * XREFs of ?bCreateRegion@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@PEAU_POINTFIX@@@Z
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 * Callees:
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 *     ?vMirror@BLTRECORD@@QEAAXPEAU_POINTFIX@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall BLTRECORD::bCreateRegion(BLTRECORD *this, struct BLTRECORD::PROXYDCOBJ *a2, struct _POINTFIX *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-79h] BYREF
  __int64 v10; // [rsp+28h] [rbp-71h]
  struct _POINTL v11; // [rsp+A0h] [rbp+7h] BYREF
  struct _POINTL v12; // [rsp+A8h] [rbp+Fh] BYREF
  FIX x; // [rsp+B0h] [rbp+17h]
  FIX y; // [rsp+B4h] [rbp+1Bh]
  FIX v15; // [rsp+B8h] [rbp+1Fh]
  FIX v16; // [rsp+BCh] [rbp+23h]

  BLTRECORD::vMirror(this, a3);
  PATHMEMOBJ::PATHMEMOBJ((__int64)v9);
  if ( !v10 )
  {
    goto LABEL_6;
  }
  v11 = (struct _POINTL)*a3;
  v12 = (struct _POINTL)a3[1];
  x = a3[3].x;
  y = a3[3].y;
  v15 = a3[2].x;
  v16 = a3[2].y;
  if ( !(unsigned __int8)EPATHOBJ::bMoveTo((EPATHOBJ *)v9, 0LL, &v11) )
  {
    goto LABEL_6;
  }
  if ( (unsigned __int8)EPATHOBJ::bPolyLineTo((EPATHOBJ *)v9, 0LL, &v12, 3LL)
    && (v6 = 1, RGNMEMOBJ::vCreate((__int64)this + 88, (__int64)v9, 1LL, 0LL), (v7 = *((_QWORD *)this + 11)) != 0) )
  {
    *((_DWORD *)this + 49) |= 4u;
    *(_QWORD *)(*(_QWORD *)a2 + 1128LL) = v7;
  }
  else
  {
LABEL_6:
    v6 = 0;
  }
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v9);
  return v6;
}
