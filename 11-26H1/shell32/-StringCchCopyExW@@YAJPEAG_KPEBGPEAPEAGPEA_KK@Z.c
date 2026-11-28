/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180084260
 * Callers:
 *     ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x180084150 (-_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800D5C40 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x1801DE7D4 (-CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18027CB84 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x18040AEFC (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x18042BF68 (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x18043C740 (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x18043F4DC (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 *     ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x180546020 (-AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18059F4D0 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x1805A5D5C (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1805A681C (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x1805BC1C0 (-GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z.c)
 * Callees:
 *     StringExHandleOtherFlagsW @ 0x1801EA8F0 (StringExHandleOtherFlagsW.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  __int64 v9; // rax
  STRSAFE_LPWSTR v10; // rsi
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  STRSAFE_LPWSTR v13; // rdx
  __int64 v14; // r10
  unsigned int v15; // ebx
  __int64 result; // rax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-48h] BYREF
  size_t pcchRemaining[8]; // [rsp+38h] [rbp-40h] BYREF

  v9 = 2147483646LL;
  if ( (dwFlags & 0x100) == 0 )
  {
    if ( a2 - 1 <= 0x7FFFFFFE )
    {
      v10 = pszDest;
      ppszDestEnd = pszDest;
      v11 = a2;
      pcchRemaining[0] = a2;
      goto LABEL_6;
    }
LABEL_31:
    v15 = -2147024809;
    if ( a2 )
      *pszDest = 0;
    return v15;
  }
  if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
    goto LABEL_31;
  ppszDestEnd = pszDest;
  v10 = pszDest;
  pcchRemaining[0] = a2;
  v11 = a2;
  if ( !a3 )
    a3 = &pszStart;
LABEL_6:
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v15 = -2147024809;
    if ( a2 )
      *pszDest = 0;
  }
  else
  {
    if ( a2 )
    {
      v12 = a2;
      v13 = pszDest;
      v14 = 0LL;
      while ( v9 && *a3 )
      {
        *v13++ = *a3++;
        --v9;
        ++v14;
        if ( !--v12 )
        {
          *(v13 - 1) = 0;
          v10 = &pszDest[v14 - 1];
          v11 = a2 - (v14 - 1);
          ppszDestEnd = v10;
          pcchRemaining[0] = v11;
          goto LABEL_13;
        }
      }
      *v13 = 0;
      v11 = a2 - v14;
      v10 = &pszDest[v14];
      if ( (dwFlags & 0x200) != 0 && v11 > 1 && 2 * v11 > 2 )
        memset_0(v10 + 1, (unsigned __int8)dwFlags, 2 * v11 - 2);
      v15 = 0;
      goto LABEL_16;
    }
    v15 = 0;
    if ( !*a3 )
      goto LABEL_16;
    if ( pszDest )
LABEL_13:
      v15 = -2147024774;
    else
      v15 = -2147024809;
  }
  if ( (dwFlags & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW(pszDest, 2 * a2, (size_t)a3, &ppszDestEnd, pcchRemaining, dwFlags);
    v10 = ppszDestEnd;
    v11 = pcchRemaining[0];
  }
  if ( v15 != -2147024774 )
    return v15;
LABEL_16:
  if ( a4 )
    *a4 = v10;
  result = v15;
  if ( a5 )
    *a5 = v11;
  return result;
}
