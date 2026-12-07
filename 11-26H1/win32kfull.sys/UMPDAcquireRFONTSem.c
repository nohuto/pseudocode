/*
 * XREFs of ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 * Callers:
 *     ??1UMPDReleaseAcquireRFONTSem@@QEAA@XZ
 *     ?bProxyDrvTextOut@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAVSURFACE@@AEAVESTROBJ@@AEAVECLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@AEAVRFONTOBJ@@PEAUHDEV__@@K4@Z
 *     ?EPATHOBJ_bTextOutSimpleFill@@YA?AV?$ReturnValueTracer@H@@PEAVEPATHOBJ@@AEAVXDCOBJ@@AEAVRFONTOBJ@@PEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?EPATHOBJ_bTextOutSimpleStroke1@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@AEAVRFONTOBJ@@PEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?GetETMFontManagement@@YAHAEAVRFONTOBJ@@PEAUHDEV__@@PEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK4@Z
 *     ?GetFONTOBJXform@UMPDOBJ@@QEAAPEAU_XFORMOBJ@@PEAU_FONTOBJ@@@Z
 *     ?TextOutBitBlt@@YAXPEAVSURFACE@@AEAVRFONTOBJ@@PEAU_SURFOBJ@@2PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@6PEAU_BRUSHOBJ@@6K@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 *     NtGdiEngTextOut
 *     NtGdiFONTOBJ_cGetGlyphs
 *     NtGdiFONTOBJ_pfdg
 *     NtGdiFONTOBJ_pifi
 *     NtGdiFONTOBJ_pQueryGlyphAttrs
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphore@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 */

void __fastcall UMPDAcquireRFONTSem(
        struct RFONTOBJ *a1,
        struct UMPDOBJ *a2,
        unsigned int a3,
        unsigned int a4,
        const int *a5)
{
  int v6; // edi
  __int64 v7; // rcx
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbp
  unsigned int v17; // r14d
  __int64 v18; // rdi
  __int64 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v23; // rdi
  __int64 v24; // rcx

  v6 = 0;
  v7 = *(_QWORD *)a1;
  if ( v7 )
  {
    if ( a2 )
    {
      v6 = 1;
      a3 = *((_DWORD *)a2 + 107);
      if ( *((_QWORD *)a2 + 50) )
      {
        a4 = *((_DWORD *)a2 + 108);
      }
      else
      {
        a4 = 0;
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      if ( *(_QWORD *)(v7 + 504) )
      {
        GreAcquireSemaphore<5,RFONT *>(v7);
        if ( v6 )
        {
          *((_DWORD *)a2 + 107) &= ~0x10u;
        }
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)a1 + 856LL) )
    {
      GreAcquireSemaphore<15,RFONT *>(*(_QWORD *)a1);
      v11 = 0;
      if ( !v6 )
      {
        v12 = *(_DWORD *)(*(_QWORD *)a1 + 720LL);
        if ( (v12 & 0x200) != 0 )
        {
          v11 = 1;
          *(_DWORD *)(*(_QWORD *)a1 + 720LL) = v12 & 0xFFFFFDFF;
          *(_DWORD *)(*(_QWORD *)a1 + 720LL) = HIWORD(a3);
        }
      }
      if ( (a3 & 0x20) != 0 )
      {
        v13 = *(_QWORD *)(*(_QWORD *)a1 + 728LL);
        if ( v13 )
        {
          GreAcquireSemaphore<5,RFONT *>(v13);
          if ( v6 )
          {
            *((_DWORD *)a2 + 107) &= ~0x20u;
          }
        }
      }
      if ( (a3 & 0x40) != 0 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)a1 + 736LL);
        if ( v14 )
        {
          if ( v6 )
          {
            GreAcquireSemaphore<5,RFONT *>(v14);
            *((_DWORD *)a2 + 107) &= ~0x40u;
          }
          else if ( v11 )
          {
            GreAcquireSemaphore<5,RFONT *>(v14);
          }
        }
      }
      if ( (a3 & 0x80u) != 0 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)a1 + 744LL);
        if ( v15 )
        {
          if ( v6 )
          {
            GreAcquireSemaphore<5,RFONT *>(v15);
            *((_DWORD *)a2 + 107) &= ~0x80u;
          }
          else if ( v11 )
          {
            GreAcquireSemaphore<5,RFONT *>(v15);
          }
        }
      }
      if ( a4 )
      {
        v16 = *(unsigned int *)(*(_QWORD *)a1 + 848LL);
        if ( a4 <= (unsigned int)v16 )
        {
          v16 = a4;
        }
        v17 = 0;
        if ( (_DWORD)v16 )
        {
          if ( v6 )
          {
            v18 = 0LL;
            v19 = 0LL;
            do
            {
              v20 = *(_QWORD *)(v19 + *(_QWORD *)(*(_QWORD *)a1 + 752LL));
              if ( v20 )
              {
                if ( v17 < *((_DWORD *)a2 + 108) )
                {
                  if ( *(_DWORD *)(v18 + *((_QWORD *)a2 + 50)) )
                  {
                    GreAcquireSemaphore<5,RFONT *>(v20);
                    if ( v17 < *((_DWORD *)a2 + 108) )
                    {
                      v21 = *((_QWORD *)a2 + 50);
                      if ( v21 )
                      {
                        *(_DWORD *)(v18 + v21) = 0;
                      }
                    }
                  }
                }
              }
              ++v17;
              v19 += 8LL;
              v18 += 4LL;
            }
            while ( v17 < (unsigned int)v16 );
          }
          else
          {
            v23 = 0LL;
            do
            {
              v24 = *(_QWORD *)(v23 + *(_QWORD *)(*(_QWORD *)a1 + 752LL));
              if ( v24 && *a5 && v11 )
              {
                GreAcquireSemaphore<5,RFONT *>(v24);
              }
              v23 += 8LL;
              ++a5;
              --v16;
            }
            while ( v16 );
          }
        }
      }
      GreReleaseSemaphoreExclusive<15,RFONT *>(*(_QWORD *)a1);
    }
  }
}
