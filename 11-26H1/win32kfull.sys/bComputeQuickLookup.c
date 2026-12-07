/*
 * XREFs of ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 * Callers:
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?pql@PFEOBJ@@QEAAPEAU_QUICKLOOKUP@@XZ
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddAllFlEntry
 *     GreEudcLoadLinkW
 * Callees:
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?pql@PFEOBJ@@QEAAPEAU_QUICKLOOKUP@@XZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     memset_0
 *     PALLOCMEM
 */

__int64 __fastcall bComputeQuickLookup(struct _QUICKLOOKUP *a1, struct PFE *a2, int a3)
{
  int v3; // ebx
  struct _QUICKLOOKUP *v5; // r14
  unsigned __int16 v6; // si
  unsigned __int16 v7; // di
  struct _FD_GLYPHSET *v8; // rax
  struct _FD_GLYPHSET *v9; // r15
  ULONG cRuns; // eax
  WCRUN *awcrun; // rdx
  __int64 v12; // r10
  int wcLow; // r9d
  int cGlyphs; // r11d
  unsigned __int16 v15; // r8
  void **v16; // r14
  __int64 v17; // rdx
  int v19; // r12d
  USHORT v20; // r11
  __int64 v21; // rdi
  _DWORD *v22; // r8
  unsigned int v23; // eax
  int v24; // r10d
  __int64 v25; // rsi
  __int64 v26; // r9
  unsigned int v27; // edx
  unsigned int v28; // edi
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int v31; // eax
  __int64 *v32; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  v32 = (__int64 *)a2;
  v5 = a1;
  v6 = 0;
  v7 = -1;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    v5 = PFEOBJ::pql((struct PFE **)&v32);
  }
  if ( a3 || !*((_QWORD *)v5 + 1) )
  {
    v8 = PFEOBJ::pfdg(&v32, (__int64)a2);
    v9 = v8;
    if ( !v8 )
    {
      return 0LL;
    }
    cRuns = v8->cRuns;
    if ( cRuns )
    {
      awcrun = v9->awcrun;
      v12 = cRuns;
      do
      {
        wcLow = awcrun->wcLow;
        cGlyphs = awcrun->cGlyphs;
        v15 = wcLow;
        if ( v7 <= (unsigned __int16)wcLow )
        {
          v15 = v7;
        }
        if ( v6 < (unsigned int)(wcLow + cGlyphs) )
        {
          v6 = wcLow + cGlyphs - 1;
        }
        ++awcrun;
        v7 = v15;
        --v12;
      }
      while ( v12 );
    }
    *(_WORD *)v5 = v7;
    *((_WORD *)v5 + 1) = v6;
    v16 = (void **)((char *)v5 + 8);
    if ( a3 )
    {
      if ( *v16 )
      {
        memset_0(*v16, 0, 0x2000uLL);
      }
      else
      {
        *v16 = (void *)Win32AllocPoolZInit(0x2000LL, 1802400071LL);
      }
      v7 = 0;
    }
    else
    {
      *v16 = (void *)PALLOCMEM(4 * ((v6 - v7 + 32) / 32), 1802400071LL);
    }
    if ( !*v16 )
    {
      PFEOBJ::vFreepfdg((__int64 ***)&v32, v17);
      return 0LL;
    }
    if ( !v9->cRuns )
    {
LABEL_23:
      PFEOBJ::vFreepfdg((__int64 ***)&v32, v17);
      return 1LL;
    }
    v19 = v7;
    while ( 1 )
    {
      v20 = v9->awcrun[v3].cGlyphs;
      v21 = (unsigned int)((v9->awcrun[v3].wcLow - v19) / 32);
      v22 = *v16;
      v17 = (unsigned int)((v20 - v19 + v9->awcrun[v3].wcLow - 1) >> 31);
      LODWORD(v17) = (v20 - v19 + v9->awcrun[v3].wcLow - 1) % 32;
      v23 = (v20 - v19 + v9->awcrun[v3].wcLow - 1) / 32;
      v24 = *((_DWORD *)*v16 + v21);
      v25 = v23;
      if ( (_DWORD)v21 != v23 )
      {
        break;
      }
      v22[v21] = v24 | ((unsigned int)(-1 << (32 - v20)) >> ((v9->awcrun[v3].wcLow - v19) % 32));
LABEL_22:
      if ( ++v3 >= v9->cRuns )
      {
        goto LABEL_23;
      }
    }
    v26 = (unsigned int)(v21 + 1);
    v27 = v23 - v26;
    v22[v21] = v24 | (0xFFFFFFFF >> ((v9->awcrun[v3].wcLow - v19) % 32));
    v28 = v21 + 1;
    if ( (unsigned int)v26 < v23 )
    {
      if ( v27 < 4 || (char *)*v16 + 4 * v26 <= (char *)v16 && (char *)*v16 + 4 * v23 - 4 >= (char *)v16 )
      {
        goto LABEL_28;
      }
      v31 = v23 - (v27 & 3);
      do
      {
        v28 += 4;
      }
      while ( v28 < v31 );
      memset_0((char *)*v16 + 4 * v26, -1, 16 * ((unsigned __int64)(v31 - (unsigned int)v26 + 3) >> 2));
    }
    if ( v28 >= (unsigned int)v25 )
    {
LABEL_26:
      v17 = (unsigned int)((v9->awcrun[v3].wcLow + v9->awcrun[v3].cGlyphs - v19 - 1) >> 31);
      LODWORD(v17) = (v9->awcrun[v3].wcLow + v9->awcrun[v3].cGlyphs - v19 - 1) % 32;
      *((_DWORD *)*v16 + v25) |= -1 << (31 - v17);
      goto LABEL_22;
    }
LABEL_28:
    v29 = (unsigned int)v25 - v28;
    v30 = 4LL * v28;
    do
    {
      *(_DWORD *)((char *)*v16 + v30) = -1;
      v30 += 4LL;
      --v29;
    }
    while ( v29 );
    goto LABEL_26;
  }
  return 1LL;
}
