/*
 * XREFs of GreEllipse
 * Callers:
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     NtGdiEllipse
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EBOX@@QEAA@AEAVXDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?bEllipse@@YAHAEAVEPATHOBJ@@AEAVEBOX@@@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall GreEllipse(__int64 a1, LONG a2, LONG a3, LONG a4, LONG a5)
{
  POINTL *v8; // rcx
  POINTL v9; // rdx
  LINEATTRS *v10; // rbx
  int v11; // edi
  unsigned int v12; // edi
  unsigned int v14; // esi
  POINTL v15; // rbx
  _QWORD v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  POINTL *v17[14]; // [rsp+40h] [rbp-C0h] BYREF
  struct _RECTL v18; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v19[20]; // [rsp+C0h] [rbp-40h] BYREF
  struct _PATHOBJ v20[88]; // [rsp+110h] [rbp+10h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v17, a1);
  if ( !v17[0] || (v17[0][4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v17);
    return 0LL;
  }
  v18.bottom = a5;
  v18.left = a2;
  v18.top = a3;
  v18.right = a4;
  DC::QuickInitXform((__int64)v17[0], (__int64)v16, 516LL);
  v8 = v17[0];
  v9 = v17[0][122];
  v10 = (LINEATTRS *)&v17[0][26];
  v11 = *(_DWORD *)(*(_QWORD *)&v9 + 152LL);
  if ( (v11 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v17[0], *(_QWORD *)(*(_QWORD *)&v9 + 160LL));
    v8 = v17[0];
  }
  if ( (v11 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v8, *(_QWORD *)(*(_QWORD *)&v8[122] + 168LL));
  }
  v12 = 1;
  EBOX::EBOX((EBOX *)v19, (struct XDCOBJ *)v17, &v18, v10, 1);
  if ( v19[0] )
  {
    goto LABEL_8;
  }
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)v20, (struct XDCOBJ *)v17, 1);
  if ( !*(_QWORD *)&v20[1] )
  {
    EngSetLastError(8u);
    goto LABEL_20;
  }
  if ( !(unsigned int)bEllipse((struct EPATHOBJ *)v20, (struct EBOX *)v19) )
  {
LABEL_20:
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v20);
    v12 = 0;
LABEL_8:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v17);
    return v12;
  }
  if ( (*(_BYTE *)(v16[0] + 32LL) & 1) != 0 && v20[0].cCurves == 5 )
  {
    v20[0].fl |= 2u;
  }
  if ( (v17[0][31].x & 1) != 0 )
  {
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v20);
    goto LABEL_8;
  }
  if ( v19[1] )
  {
    v15 = v17[0][17];
    v17[0][17] = v17[0][18];
    v17[0][39].y |= 1u;
    v14 = EPATHOBJ_bStrokeAndOrFill(v20, v17, 0LL, 0LL, 2u);
    v17[0][17] = v15;
    v17[0][39].y |= 1u;
  }
  else
  {
    v14 = EPATHOBJ_bStrokeAndOrFill(v20, v17, v10, (XFORMOBJ *)v16, 3u);
  }
  PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v20);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v17);
  return v14;
}
