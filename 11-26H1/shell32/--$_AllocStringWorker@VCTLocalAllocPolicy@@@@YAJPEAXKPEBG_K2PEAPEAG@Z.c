/*
 * XREFs of ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180083DE8
 * Callers:
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18031ED8C (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z @ 0x1803E3C68 (-GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ @ 0x1803E558C (-_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ.c)
 *     ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ @ 0x18041C4A8 (-_SetCacheName@CLocalCopyHelper@@IEAAJXZ.c)
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z @ 0x18043FEB8 (-_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z.c)
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x180462210 (-_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180473F80 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804E1680 (-SetScheme@CActiveDesktop@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall _AllocStringWorker<CTLocalAllocPolicy>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  unsigned __int64 v7; // rbx
  int v9; // ebp
  _WORD *v10; // rcx
  const WCHAR *v11; // r8
  __int64 v12; // rax
  unsigned __int64 v13; // r10
  _WORD *v14; // rdx
  __int64 v15; // r9
  unsigned __int64 v16; // rbx

  v7 = a4 + a5;
  *a6 = 0LL;
  if ( a4 + a5 < a4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0LL, v7, a6);
    if ( v9 >= 0 )
    {
      v10 = (_WORD *)*a6;
      if ( !*a6 && v7 || v7 > 0x7FFFFFFF || a4 >= 0x7FFFFFFF )
      {
        *v10 = 0;
      }
      else
      {
        v11 = &pszStart;
        if ( a3 )
          v11 = a3;
        v12 = a4 & -(__int64)(a3 != 0LL);
        if ( v7 )
        {
          v13 = v7;
          v14 = (_WORD *)*a6;
          v15 = 0LL;
          while ( v12 )
          {
            if ( *v11 )
            {
              *v14++ = *v11++;
              --v12;
              ++v15;
              if ( --v13 )
                continue;
            }
            if ( !v13 )
            {
              *(v14 - 1) = 0;
              return (unsigned int)v9;
            }
            break;
          }
          v16 = v7 - v15;
          *v14 = 0;
          if ( v16 > 1 && 2 * v16 > 2 )
            memset_0(&v10[v15 + 1], 0, 2 * v16 - 2);
        }
      }
    }
  }
  return (unsigned int)v9;
}
