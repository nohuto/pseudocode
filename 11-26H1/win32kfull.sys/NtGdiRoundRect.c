/*
 * XREFs of NtGdiRoundRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EBOX@@QEAA@AEAVXDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     __security_check_cookie
 *     NtGdiRectangle
 */

__int64 __fastcall NtGdiRoundRect(__int64 a1, LONG a2, LONG a3, LONG a4, LONG a5, int a6, int a7)
{
  POINTL *v10; // rcx
  unsigned int v11; // edi
  POINTL v13; // rdx
  int v14; // ebx
  unsigned int v15; // esi
  POINTL v16; // rbx
  XFORMOBJ v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  POINTL *v18[14]; // [rsp+40h] [rbp-C0h] BYREF
  struct _RECTL v19; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v20[20]; // [rsp+C0h] [rbp-40h] BYREF
  struct _PATHOBJ v21[88]; // [rsp+110h] [rbp+10h] BYREF

  if ( !a6 || !a7 )
  {
    return NtGdiRectangle(a1, a2, a3, a4, a5);
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v18, a1);
  v10 = v18[0];
  if ( !v18[0] || (v18[0][4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
LABEL_5:
    v11 = 0;
LABEL_6:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v18);
    return v11;
  }
  v13 = v18[0][122];
  v14 = *(_DWORD *)(*(_QWORD *)&v13 + 152LL);
  if ( (v14 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v18[0], *(_QWORD *)(*(_QWORD *)&v13 + 160LL));
    v10 = v18[0];
  }
  if ( (v14 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v10, *(_QWORD *)(*(_QWORD *)&v10[122] + 168LL));
    v10 = v18[0];
  }
  v19.bottom = a5;
  v19.left = a2;
  v19.top = a3;
  v19.right = a4;
  DC::QuickInitXform((__int64)v10, (__int64)v17, 516LL);
  v11 = 1;
  EBOX::EBOX((EBOX *)v20, (struct XDCOBJ *)v18, &v19, (struct _LINEATTRS *)&v18[0][26], 1);
  if ( v20[0] )
  {
    goto LABEL_6;
  }
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)v21, (struct XDCOBJ *)v18, 1);
  if ( !*(_QWORD *)&v21[1] )
  {
    EngSetLastError(8u);
    goto LABEL_20;
  }
  if ( !(unsigned int)bRoundRect((struct EPATHOBJ *)v21, (struct EBOX *)v20) )
  {
LABEL_20:
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v21);
    goto LABEL_5;
  }
  if ( (v18[0][31].x & 1) != 0 )
  {
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v21);
    goto LABEL_6;
  }
  if ( v20[1] )
  {
    v16 = v18[0][17];
    v18[0][17] = v18[0][18];
    v18[0][39].y |= 1u;
    v15 = EPATHOBJ_bStrokeAndOrFill(v21, v18, 0LL, 0LL, 2u);
    v18[0][17] = v16;
    v18[0][39].y |= 1u;
  }
  else
  {
    v15 = EPATHOBJ_bStrokeAndOrFill(v21, v18, (LINEATTRS *)&v18[0][26], v17, 3u);
  }
  PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v21);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v18);
  return v15;
}
