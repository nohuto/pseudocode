/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006C314
 * Callers:
 *     ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z @ 0x18005D65C (-Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z.c)
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x18006C208 (-_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1800ACBC0 (-AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z.c)
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1800B30B0 (-GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x18018F240 (-_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x1801F4580 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x180298520 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x1802B2728 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F6D1C (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z @ 0x1802F7290 (-ReplaceString@@YAJPEBGIPEAPEAG@Z.c)
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18039049C (-GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180390584 (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x180392958 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x1803968FC (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     GetVersionDataFromVersionResource @ 0x1803B1644 (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x1803B1770 (GetVersionStringFromAppContainerProcess.c)
 * Callees:
 *     memset_0 @ 0x18010705C (memset_0.c)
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
  unsigned __int64 v7; // rsi
  unsigned int v9; // ebx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  signed __int64 v12; // r14
  __int64 v13; // r8
  _WORD *v14; // r9
  __int16 v15; // ax
  _WORD *v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  _WORD *v21; // rax

  v6 = a4 + 1;
  v7 = a4;
  *a6 = 0LL;
  if ( a4 + 1 >= a4 && is_mul_ok(v6, 2uLL) )
  {
    v21 = CoTaskMemAlloc(2 * v6);
    *a6 = v21;
    v16 = v21;
    if ( v21 )
    {
      if ( v6 > 0x7FFFFFFF )
      {
        *v21 = 0;
        return 0;
      }
      else if ( v7 >= 0x7FFFFFFF )
      {
        v9 = 0;
        if ( v6 )
          *v21 = 0;
      }
      else
      {
        if ( !a3 )
        {
          a3 = &pszDefault;
          v7 = 0LL;
        }
        v9 = 0;
        if ( v6 )
        {
          v10 = v7 - v6;
          v11 = v6;
          v12 = (char *)a3 - (char *)v21;
          v13 = 0LL;
          v14 = v21;
          do
          {
            if ( !(v10 + v11) )
              break;
            v15 = *(_WORD *)((char *)v16 + v12);
            if ( !v15 )
              break;
            *v16 = v15;
            ++v13;
            ++v16;
            --v11;
          }
          while ( v11 );
          v17 = v16 - 1;
          if ( v11 )
            v17 = v16;
          *v17 = 0;
          v18 = v13 - 1;
          if ( v11 )
            v18 = v13;
          v19 = v6 - v18;
          if ( v11 && v19 > 1 && 2 * v19 > 2 )
            memset_0(&v14[v18 + 1], 0, 2 * v19 - 2);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v9;
}
