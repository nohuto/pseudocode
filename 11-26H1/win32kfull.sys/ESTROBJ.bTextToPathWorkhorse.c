/*
 * XREFs of ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 * Callers:
 *     ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?bTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 * Callees:
 *     ?cGetGlyphData@RFONTOBJ@@QEAAKKPEAU_GLYPHPOS@@@Z
 *     STROBJ_bEnum
 */

__int64 __fastcall ESTROBJ::bTextToPathWorkhorse(STROBJ *pstro, struct EPATHOBJ *a2)
{
  unsigned int v2; // ebx
  _DWORD *p_pwszOrg; // r13
  PGLYPHPOS v5; // rsi
  ULONG ulCharInc; // r14d
  int v7; // r14d
  ULONG v8; // edi
  unsigned int GlyphData; // r12d
  unsigned int v10; // r13d
  LONG v11; // ecx
  LONG v12; // edx
  bool v13; // zf
  LONG x; // ecx
  LONG y; // edx
  PGLYPHPOS ppgpos; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v18; // [rsp+28h] [rbp-10h]
  ULONG pc; // [rsp+80h] [rbp+48h] BYREF
  struct EPATHOBJ *v20; // [rsp+88h] [rbp+50h]
  BOOL v21; // [rsp+90h] [rbp+58h]
  __int64 v22; // [rsp+98h] [rbp+60h] BYREF

  v20 = a2;
  v2 = 0;
  p_pwszOrg = &pstro[4].pwszOrg;
  pc = 0;
  v22 = 0LL;
  ppgpos = 0LL;
  *(_QWORD *)&pstro[1].cGlyphs = 0LL;
  do
  {
    v18 = p_pwszOrg;
    v21 = STROBJ_bEnum(pstro, &pc, &ppgpos);
    if ( !pc )
    {
      break;
    }
    v5 = ppgpos;
    if ( !ppgpos )
    {
      break;
    }
    ulCharInc = pstro->ulCharInc;
    if ( ulCharInc )
    {
      v13 = (*p_pwszOrg & 0x100) == 0;
      x = ppgpos->ptl.x;
      LODWORD(v22) = x;
      y = ppgpos->ptl.y;
      HIDWORD(v22) = y;
      if ( v13 )
      {
        HIDWORD(v22) = 16 * y;
        LODWORD(v22) = 16 * x;
      }
      v7 = 16 * ulCharInc;
      LODWORD(v22) = v22 - v7;
    }
    else
    {
      v7 = 0;
    }
    v8 = pc;
    GlyphData = pc;
    do
    {
      if ( (*p_pwszOrg & 2) == 0 )
      {
        GlyphData = RFONTOBJ::cGetGlyphData(*(RFONTOBJ **)&pstro[1].ulCharInc, v8, v5);
        if ( !GlyphData )
        {
          break;
        }
      }
      v10 = 0;
      if ( GlyphData )
      {
        while ( 1 )
        {
          if ( v7 )
          {
            LODWORD(v22) = v7 + v22;
          }
          else
          {
            v11 = v5->ptl.x;
            LODWORD(v22) = v11;
            v12 = v5->ptl.y;
            HIDWORD(v22) = v12;
            if ( (*v18 & 0x100) == 0 )
            {
              HIDWORD(v22) = 16 * v12;
              LODWORD(v22) = 16 * v11;
            }
          }
          if ( !(unsigned __int8)EPATHOBJ::bAppend((__int64)v20, (__int64)v5->pgdf->pgb, (__int64)&v22) )
          {
            break;
          }
          ++v5;
          ++v10;
          ppgpos = v5;
          if ( v10 >= GlyphData )
          {
            goto LABEL_14;
          }
        }
        p_pwszOrg = v18;
        break;
      }
LABEL_14:
      p_pwszOrg = v18;
      v8 -= GlyphData;
    }
    while ( v8 );
    v13 = v8 == 0;
    if ( v8 )
    {
      goto LABEL_21;
    }
  }
  while ( v21 );
  v13 = 1;
LABEL_21:
  LOBYTE(v2) = v13;
  return v2;
}
