/*
 * XREFs of ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 * Callers:
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     EngStrokeAndFillPath
 *     EngStrokePath
 *     GreFrameRgn
 *     NtGdiWidenPath
 * Callees:
 *     ??0WIDENER@pathwide@@QEAA@AEAVEPATHOBJ@@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ??1WIDENER@pathwide@@QEAA@XZ
 *     ?bValid@WIDENER@pathwide@@QEBAHXZ
 *     ?vMakeItWide@WIDENER@pathwide@@QEAAXAEAVEPATHOBJ@@@Z
 *     ?vReComputeBounds@pathwide@@YAXAEAVEPATHOBJ@@@Z
 *     __security_check_cookie
 *     bFToL
 */

char __fastcall pathwide::bWiden(pathwide *this, struct EPATHOBJ *a2, struct EPATHOBJ *a3, const struct _LINEATTRS *a4)
{
  char v7; // bl
  double v8; // xmm0_8
  struct EPATHOBJ *v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-E0h]
  int v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[1296]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v14[5]; // [rsp+550h] [rbp+450h] BYREF
  __int64 v15; // [rsp+564h] [rbp+464h]
  int v16; // [rsp+56Ch] [rbp+46Ch]

  pathwide::WIDENER::WIDENER((pathwide::WIDENER *)v13, a2, a3, a4);
  if ( (unsigned int)pathwide::WIDENER::bValid((pathwide::WIDENER *)v13) )
  {
    v7 = 1;
    pathwide::WIDENER::vMakeItWide((pathwide::WIDENER *)v13, this);
    *(_QWORD *)&v8 = (unsigned int)a4->elWidth.l;
    v12[0] = 0;
    bFToL(v8, v12, 6u);
    v14[0] = v12[0];
    v14[1] = v12[0];
    v14[2] = v12[0];
    v14[4] = v12[0];
    v14[3] = -v12[0];
    v16 = -v12[0];
    v15 = 0LL;
    LOBYTE(v11) = 1;
    if ( !(unsigned __int8)EXFORMOBJ::bXform((__int64)a3, (__int64)v14, (__int64)v14, 4LL, v11) )
    {
      pathwide::vReComputeBounds(this, v9);
    }
  }
  else
  {
    v7 = 0;
  }
  pathwide::WIDENER::~WIDENER((pathwide::WIDENER *)v13);
  return v7;
}
