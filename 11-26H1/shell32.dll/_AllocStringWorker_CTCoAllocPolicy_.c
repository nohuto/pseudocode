/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callers:
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 *     ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z
 *     ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z
 *     ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall _AllocStringWorker<CTCoAllocPolicy>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        unsigned __int64 a4,
        int a5,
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
        {
          v12 = a3;
        }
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
              {
                continue;
              }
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
          {
            memset_0(&v10[v16 + 1], 0, 2 * v17 - 2);
          }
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
