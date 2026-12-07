/*
 * XREFs of ?GrepGetFontUnicodeRanges@@YAKAEAVDCOBJ@@PEAUtagGLYPHSET@@@Z
 * Callers:
 *     NtGdiGetFontUnicodeRanges
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 */

__int64 __fastcall GrepGetFontUnicodeRanges(struct DCOBJ *a1, struct tagGLYPHSET *a2)
{
  DWORD v2; // ebx
  DWORD v4; // esi
  __int64 v5; // rdx
  struct _FD_GLYPHSET *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 *v11; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  v10 = 0LL;
  v4 = 0;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v10, a1, 0, 2u) )
  {
    GreAcquireSemaphore<5,RFONT *>(v10);
  }
  if ( !v10 )
  {
    goto LABEL_7;
  }
  v11 = *(__int64 **)(v10 + 120);
  v6 = PFEOBJ::pfdg(&v11, v5);
  if ( v6 )
  {
    v4 = 4 * v6->cRuns + 16;
    if ( a2 )
    {
      if ( a2->cbThis == v4 )
      {
        a2->cbThis = v4;
        a2->cGlyphsSupported = v6->cGlyphsSupported;
        a2->cRanges = v6->cRuns;
        a2->flAccel = 0;
        if ( (v6->flAccel & 2) != 0 )
        {
          a2->flAccel = 1;
        }
        if ( v6->cRuns )
        {
          do
          {
            v7 = v2;
            v9 = v2++;
            v9 *= 2LL;
            a2->ranges[v7].wcLow = *(&v6->awcrun[0].wcLow + 4 * v9);
            a2->ranges[v7].cGlyphs = *(&v6->awcrun[0].cGlyphs + 4 * v9);
          }
          while ( v2 < v6->cRuns );
        }
      }
      else
      {
        v4 = 0;
      }
    }
    PFEOBJ::vFreepfdg((__int64 ***)&v11, v7);
LABEL_7:
    v2 = v4;
  }
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v10);
  return v2;
}
