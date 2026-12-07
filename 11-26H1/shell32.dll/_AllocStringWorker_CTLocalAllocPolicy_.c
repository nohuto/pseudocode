/*
 * XREFs of ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callers:
 *     ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z
 *     ?_EnsureEventName@CFDFolderNotifySource@@AEAAJXZ
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?_SetCacheName@CLocalCopyHelper@@IEAAJXZ
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?GetOtherUsersParsingName@@YAJPEBG0PEAPEAG@Z
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     memset_0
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
    v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0, v7, a6);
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
        {
          v11 = a3;
        }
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
              {
                continue;
              }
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
          {
            memset_0(&v10[v15 + 1], 0, 2 * v16 - 2);
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
