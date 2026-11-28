/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A718C
 * Callers:
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1800A64E0 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6630 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1800A8644 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180179BD4 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180229DF0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z @ 0x1802BDFF0 (-Allocate@CSizeCountSecureStringResult@@QEAAJK@Z.c)
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x180346BE0 (-_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 *     ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z @ 0x180420798 (-Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x18043C9F8 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18043CCF8 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x18043D4C8 (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x1804828D0 (-_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z.c)
 *     ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z @ 0x1804CC860 (-PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180519B90 (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180579B28 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18057A120 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x18058D560 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall _AllocStringWorker<CTCoAllocPolicy>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  unsigned __int64 v6; // rdi
  _WORD *v9; // rax
  _WORD *v10; // rdx
  unsigned int v11; // ebx
  const WCHAR *v12; // r9
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  _WORD *v15; // rcx
  __int64 v16; // r10
  unsigned __int64 v17; // rdi

  v6 = a4 + 1;
  *a6 = 0LL;
  if ( a4 + 1 >= a4 && is_mul_ok(v6, 2uLL) )
  {
    v9 = CoTaskMemAlloc(2 * v6);
    *a6 = v9;
    v10 = v9;
    v11 = v9 == 0LL ? 0x8007000E : 0;
    if ( v9 )
    {
      if ( v6 > 0x7FFFFFFF || a4 >= 0x7FFFFFFF )
      {
        *v9 = 0;
      }
      else
      {
        v12 = &pszStart;
        if ( a3 )
          v12 = a3;
        v13 = a4 & -(__int64)(a3 != 0LL);
        if ( v6 )
        {
          v14 = v6;
          v15 = v10;
          v16 = 0LL;
          while ( v13 )
          {
            if ( *v12 )
            {
              *v15++ = *v12++;
              --v13;
              ++v16;
              if ( --v14 )
                continue;
            }
            if ( !v14 )
            {
              *(v15 - 1) = 0;
              return v11;
            }
            break;
          }
          v17 = v6 - v16;
          *v15 = 0;
          if ( v17 > 1 && 2 * v17 > 2 )
            memset_0(&v10[v16 + 1], 0, 2 * v17 - 2);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v11;
}
