/*
 * XREFs of XLATEOBJ_iXlate
 * Callers:
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?prunPlgRead16@rotate@@YAPEAU_PLGRUN@1@PEAU_PLGDDA@1@PEAU21@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?prunPlgRead24@rotate@@YAPEAU_PLGRUN@1@PEAU_PLGDDA@1@PEAU21@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?prunPlgRead32@rotate@@YAPEAU_PLGRUN@1@PEAU_PLGDDA@1@PEAU21@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead16@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead16AND@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead16OR@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead24@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead24AND@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead24OR@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32AND@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32OR@stretch@@YAPEAU_XRUNLEN@1@PEAU_STRDDA@1@PEAU_STRRUN@1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?vConvertAndSaveBGRATo32Bitfields@@YAXPEAEPEBKJJPEAU_XLATEOBJ@@VXEPALOBJ@@3@Z
 *     ?vConvertAndSaveBGRAToRGB16Bitfields@@YAXPEAEPEBKJJPEAU_XLATEOBJ@@VXEPALOBJ@@3@Z
 *     ?vLoadAndConvert16BitfieldsToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 *     ?vLoadAndConvert32BitfieldsToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 *     ?vSrcCopyS16D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D4@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopy@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS16D8@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS24D8@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS32D8@@YAXPEAUBLTINFO@@@Z
 *     NtGdiXLATEOBJ_iXlate
 * Callees:
 *     ?pGetRGBXlate@XEPALOBJ@@QEAAPEAEXZ
 *     ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 *     ?XLATEOBJ_ulIndexToPalSurf@@YAEPEAU_XLATEOBJ@@PEBEK@Z
 *     Feature_1467188536__private_IsEnabledDeviceUsageNoInline
 */

ULONG __stdcall XLATEOBJ_iXlate(XLATEOBJ *pxlo, ULONG iColor)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rsi
  FLONG flXlate; // ecx
  bool v6; // cc
  ULONG cEntries; // ecx
  ULONG result; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  const unsigned __int8 *RGBXlate; // rax
  unsigned int v12; // eax
  ULONG NearestFromPalentryNoExactMatchFirst; // eax
  __int64 v14; // rdx
  ULONG v15; // ecx
  __int64 v16; // rcx
  ULONG *pulXlate; // [rsp+30h] [rbp+8h] BYREF

  v4 = Gre::Base::Globals((Gre::Base *)pxlo);
  if ( !pxlo )
  {
    return iColor;
  }
  flXlate = pxlo->flXlate;
  if ( (flXlate & 1) != 0 )
  {
    return iColor;
  }
  if ( (flXlate & 2) != 0 )
  {
    v6 = dword_1403B0D00 <= 0;
    if ( dword_1403B0D00 < 0 )
    {
      _InterlockedCompareExchange(&dword_1403B0D00, Feature_1467188536__private_IsEnabledDeviceUsageNoInline() != 0, -1);
      v6 = dword_1403B0D00 <= 0;
    }
    cEntries = pxlo->cEntries;
    if ( v6 )
    {
      if ( iColor > cEntries )
      {
LABEL_11:
        iColor %= cEntries;
      }
      return *(&pxlo[3].cEntries + iColor);
    }
    if ( cEntries )
    {
      if ( iColor >= cEntries )
      {
        goto LABEL_11;
      }
      return *(&pxlo[3].cEntries + iColor);
    }
    return 0;
  }
  if ( (flXlate & 4) != 0 )
  {
    return iColor == pxlo[3].cEntries;
  }
  v9 = *(_QWORD *)((char *)&pxlo->iUniq + ((pxlo[3].flXlate & 0x800 | 0x3000uLL) >> 8));
  if ( !v9 )
  {
    return 0;
  }
  v10 = *(_QWORD *)&pxlo[2].iSrcType;
  if ( !v10 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(v9 + 24) & 1) != 0 && *(_DWORD *)(v10 + 28) == 256 )
  {
    pulXlate = *(ULONG **)((char *)&pxlo->iUniq + ((pxlo[3].flXlate & 0x800 | 0x3000uLL) >> 8));
    RGBXlate = XEPALOBJ::pGetRGBXlate((XEPALOBJ *)&pulXlate);
    if ( RGBXlate )
    {
      return XLATEOBJ_ulIndexToPalSurf(pxlo, RGBXlate, iColor);
    }
    return 0;
  }
  if ( !pxlo[1].pulXlate )
  {
    return 0;
  }
  pulXlate = pxlo[1].pulXlate;
  v12 = XEPALOBJ::ulIndexToRGB((__int64)&pulXlate, iColor);
  if ( (pxlo[3].flXlate & 0x800) == 0 )
  {
    v16 = *(_QWORD *)&pxlo[2].iUniq;
    if ( v16 )
    {
      pulXlate = *(ULONG **)&pxlo[2].iUniq;
      return XEPALOBJ::ulGetNearestFromPalentry((XEPALOBJ *)&pulXlate, v12, *(_DWORD *)(v16 + 28) == 0);
    }
    return 0;
  }
  if ( !*(_QWORD *)&pxlo[2].iSrcType )
  {
    return 0;
  }
  pulXlate = *(ULONG **)&pxlo[2].iSrcType;
  NearestFromPalentryNoExactMatchFirst = XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst((__int64)&pulXlate, v12);
  v14 = *(_QWORD *)&pxlo[2].iSrcType;
  v15 = NearestFromPalentryNoExactMatchFirst;
  if ( v14 != *((_QWORD *)v4 + 484) )
  {
    if ( (*(_DWORD *)(v14 + 24) & 0x100) != 0 && NearestFromPalentryNoExactMatchFirst < *(_DWORD *)(v14 + 28) )
    {
      if ( (pxlo[3].flXlate & 0x1000) != 0 )
      {
        return *(unsigned __int8 *)(*(_QWORD *)(v14 + 80) + NearestFromPalentryNoExactMatchFirst + 4LL);
      }
      else
      {
        return *(unsigned __int8 *)(*(_QWORD *)(v14 + 72) + NearestFromPalentryNoExactMatchFirst + 4LL);
      }
    }
    return 0;
  }
  result = NearestFromPalentryNoExactMatchFirst + 236;
  if ( v15 < 0xA )
  {
    return v15;
  }
  return result;
}
