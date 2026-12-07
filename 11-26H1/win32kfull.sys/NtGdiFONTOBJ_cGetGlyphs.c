/*
 * XREFs of NtGdiFONTOBJ_cGetGlyphs
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?CacheGlyphBits@UMPDOBJ@@QEAAPEAU_GLYPHBITS@@PEAU2@@Z
 *     ?CacheGlyphPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU2@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     FONTOBJ_cGetGlyphs
 */

__int64 __fastcall NtGdiFONTOBJ_cGetGlyphs(__int64 a1, ULONG a2, __int64 a3, HGLYPH *a4, __int64 a5)
{
  struct _GRETHREAD *CurrentThread; // rax
  struct UMPDOBJ *v9; // rdi
  struct PFT *v10; // r15
  ULONG Glyphs; // ebx
  struct _GLYPHBITS **v12; // rsi
  struct _GLYPHBITS *v13; // rdx
  struct _GLYPHBITS *v14; // rax
  struct _PATHOBJ *v16; // rax
  PVOID ppvGlyph; // [rsp+38h] [rbp-B0h] BYREF
  int v18; // [rsp+40h] [rbp-A8h] BYREF
  void *v19; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v21[32]; // [rsp+60h] [rbp-88h] BYREF
  UMPDOBJ *v22; // [rsp+80h] [rbp-68h]

  ppvGlyph = 0LL;
  v18 = 0;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21, CurrentThread);
  v9 = v22;
  v19 = v22;
  if ( v22 && (v10 = (struct PFT *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v22, a1)) != 0LL && a2 - 1 <= 1 )
  {
    if ( a4 )
    {
      GreProbeAndReadFromUntrustedVa((__int64)&v18, 4LL, (__int64)a4, 4LL, 1LL);
      a4 = (HGLYPH *)&v18;
    }
    PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v20, v10);
    UMPDAcquireRFONTSem((struct RFONTOBJ *)v20, v9, 0, 0, 0LL);
    Glyphs = FONTOBJ_cGetGlyphs((FONTOBJ *)v10, a2, 1u, a4, &ppvGlyph);
    if ( Glyphs == 1 )
    {
      v12 = (struct _GLYPHBITS **)ppvGlyph;
      if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v9, &ppvGlyph, 0x40u) )
      {
        v13 = *v12;
        if ( a2 == 1 )
        {
          if ( v13 )
          {
            v14 = UMPDOBJ::CacheGlyphBits((char **)v9, v13);
            *(_QWORD *)ppvGlyph = v14;
            Glyphs = v14 != 0LL;
          }
        }
        else if ( v13 )
        {
          v16 = UMPDOBJ::CacheGlyphPath(v9, (struct _PATHOBJ *)v13);
          *(_QWORD *)ppvGlyph = v16;
          Glyphs = v16 != 0LL;
        }
      }
      else
      {
        Glyphs = 0;
      }
    }
    UMPDReleaseRFONTSem((struct RFONTOBJ *)v20, v9, 0LL, 0LL, 0LL);
    if ( Glyphs )
    {
      v19 = ppvGlyph;
      GreProbeAndWriteToUntrustedVa(a5, 8LL, (__int64)&v19, 8LL, 1LL);
    }
    RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)v20);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21);
    return Glyphs;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v21);
    return 0LL;
  }
}
