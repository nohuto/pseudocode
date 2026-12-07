/*
 * XREFs of ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 * Callers:
 *     ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callees:
 *     ??0UmfdClientSideFileViewMapper@@QEAA@AEAVPFFOBJ@@@Z
 *     ??1UmfdClientSideFileViewMapper@@QEAA@XZ
 *     ?cComputeGISET@@YAKPEBGKPEAU_GISET@@K@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 */

__int64 __fastcall bComputeGISET(struct _IFIMETRICS *a1, struct PFE *a2, struct _GISET **a3)
{
  unsigned int v5; // ebx
  struct _FD_GLYPHSET *v6; // rdi
  __int64 v7; // rdx
  char IsUmfdTrueTypePff; // bp
  struct _FD_GLYPHSET *v9; // r15
  PTRDIFF dpwszFamilyName; // esi
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  char *v13; // rsi
  _WORD *v14; // r9
  ULONG i; // edx
  unsigned int cGlyphsSupported; // r8d
  __int64 v17; // rdx
  int v18; // ebp
  char *v19; // r9
  struct _GISET *v20; // r8
  HGLYPH *phg; // rcx
  __int64 cGlyphs; // r8
  HGLYPH *v24; // r8
  __int64 v25; // rax
  struct _GISET *v26; // r8
  __int64 v27; // rdx
  WCHAR wcLow; // ax
  unsigned __int16 v29; // cx
  WCHAR v30; // r8
  const struct PFF *v31; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v32[2]; // [rsp+30h] [rbp-58h] BYREF
  int v33; // [rsp+40h] [rbp-48h]
  __int64 *v34; // [rsp+A0h] [rbp+18h] BYREF

  v34 = (__int64 *)a2;
  *a3 = 0LL;
  v31 = *(const struct PFF **)a2;
  v5 = 1;
  v6 = 0LL;
  IsUmfdTrueTypePff = UmfdIsUmfdTrueTypePff(v31, (__int64)a2);
  if ( !IsUmfdTrueTypePff )
  {
    v6 = PFEOBJ::pfdg(&v34, v7);
    if ( !v6 )
    {
      UmfdClientSideFileViewMapper::UmfdClientSideFileViewMapper(
        (UmfdClientSideFileViewMapper *)v32,
        (struct PFFOBJ *)&v31);
      if ( v33 == *(_DWORD *)(v32[0] + 36LL) )
      {
        v6 = PFEOBJ::pfdg(&v34, v27);
      }
      UmfdClientSideFileViewMapper::~UmfdClientSideFileViewMapper((UmfdClientSideFileViewMapper *)v32);
      if ( !v6 )
      {
        return 0LL;
      }
      v9 = v6;
      goto LABEL_42;
    }
  }
  v9 = v6;
  if ( !IsUmfdTrueTypePff )
  {
LABEL_42:
    if ( (v6->flAccel & 6) == 0 )
    {
LABEL_22:
      PFEOBJ::vFreepfdg((__int64 ***)&v34, v7);
      return v5;
    }
  }
  dpwszFamilyName = 0;
  if ( a1->cjIfiExtra > 8 )
  {
    dpwszFamilyName = a1[1].dpwszFamilyName;
  }
  if ( !IsUmfdTrueTypePff )
  {
    if ( !dpwszFamilyName )
    {
      v11 = 2LL * v6->cGlyphsSupported;
      if ( v11 <= 0xFFFFFFFF
        && (_DWORD)v11
        && (v12 = Win32AllocPoolZInit((unsigned int)v11, 1936484167LL), (v13 = (char *)v12) != 0LL) )
      {
        v14 = (_WORD *)v12;
        for ( i = 0; i < v6->cRuns; ++i )
        {
          phg = v9->awcrun[i].phg;
          cGlyphs = v9->awcrun[i].cGlyphs;
          if ( phg )
          {
            v24 = &phg[cGlyphs];
            while ( phg < v24 )
            {
              *v14++ = *(_WORD *)phg++;
            }
          }
          else
          {
            if ( !(_WORD)cGlyphs )
            {
              goto LABEL_20;
            }
            wcLow = v9->awcrun[i].wcLow;
            v29 = cGlyphs + wcLow - 1;
            if ( wcLow <= v29 )
            {
              do
              {
                v30 = wcLow++;
              }
              while ( wcLow <= v29 );
              *v14 = v30;
            }
          }
        }
        qsort(v13, v6->cGlyphsSupported, 2uLL, CompareRoutine);
        cGlyphsSupported = v6->cGlyphsSupported;
        LODWORD(v17) = 0;
        v18 = 0;
        if ( cGlyphsSupported )
        {
          do
          {
            v17 = (unsigned int)(v17 + 1);
            if ( (unsigned int)v17 < cGlyphsSupported )
            {
              v19 = &v13[2 * v17];
              do
              {
                if ( *(unsigned __int16 *)v19 - *(unsigned __int16 *)&v13[2 * (unsigned int)(v17 - 1)] > 1 )
                {
                  break;
                }
                LODWORD(v17) = v17 + 1;
                v19 += 2;
              }
              while ( (unsigned int)v17 < cGlyphsSupported );
            }
            ++v18;
          }
          while ( (unsigned int)v17 < cGlyphsSupported );
        }
        if ( 4 * v18 == -8
          || (v20 = (struct _GISET *)Win32AllocPoolZInit((unsigned int)(4 * v18 + 8), 1936484167LL)) == 0LL )
        {
LABEL_20:
          v5 = 0;
          goto LABEL_21;
        }
        cComputeGISET((const unsigned __int16 *)v13, v6->cGlyphsSupported, v20, v18);
        *a3 = v26;
LABEL_21:
        Win32FreePool(v13);
      }
      else
      {
        v5 = 0;
      }
      goto LABEL_22;
    }
LABEL_31:
    v25 = Win32AllocPoolZInit(12LL, 1936484167LL);
    if ( v25 )
    {
      *(_DWORD *)v25 = dpwszFamilyName;
      *(_DWORD *)(v25 + 4) = 1;
      *(_WORD *)(v25 + 8) = 0;
      *(_WORD *)(v25 + 10) = dpwszFamilyName;
      *a3 = (struct _GISET *)v25;
    }
    else
    {
      v5 = 0;
    }
    if ( IsUmfdTrueTypePff )
    {
      return v5;
    }
    goto LABEL_22;
  }
  if ( dpwszFamilyName )
  {
    goto LABEL_31;
  }
  return 0LL;
}
