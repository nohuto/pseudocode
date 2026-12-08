/*
 * XREFs of ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 * Callers:
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z
 *     ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z
 *     ?GetPackageFamilyNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z
 *     ?Initialize@CPickerStatePersistence@@QEAAJPEBUPICKER_CALLER_INFORMATION@@PEBG1@Z
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?ReplaceString@@YAJPEBGIPEAPEAG@Z
 *     GetVersionDataFromVersionResource
 *     GetVersionStringFromAppContainerProcess
 * Callees:
 *     memset_0
 */

__int64 __fastcall _AllocStringWorker<CTCoAllocPolicy>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a4,
        int a5,
        _QWORD *a6)
{
  unsigned __int64 v6; // rdi
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v7; // rsi
  unsigned int v9; // ebx
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  char *v12; // r14
  __int64 v13; // r8
  _WORD *v14; // r9
  __int16 v15; // ax
  _WORD *v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  _WORD *v21; // rax

  v6 = (unsigned __int64)&a4->Name.Length + 1;
  v7 = a4;
  *a6 = 0LL;
  if ( (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)((char *)&a4->Name.Length + 1) >= a4 && is_mul_ok(v6, 2uLL) )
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
      else if ( (unsigned __int64)v7 >= 0x7FFFFFFF )
      {
        v9 = 0;
        if ( v6 )
        {
          *v21 = 0;
        }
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
          v10 = (char *)v7 - v6;
          v11 = v6;
          v12 = (char *)((char *)a3 - (char *)v21);
          v13 = 0LL;
          v14 = v21;
          do
          {
            if ( !&v10[v11] )
            {
              break;
            }
            v15 = *(_WORD *)((char *)v16 + (_QWORD)v12);
            if ( !v15 )
            {
              break;
            }
            *v16 = v15;
            ++v13;
            ++v16;
            --v11;
          }
          while ( v11 );
          v17 = v16 - 1;
          if ( v11 )
          {
            v17 = v16;
          }
          *v17 = 0;
          v18 = v13 - 1;
          if ( v11 )
          {
            v18 = v13;
          }
          v19 = v6 - v18;
          if ( v11 && v19 > 1 && 2 * v19 > 2 )
          {
            memset_0(&v14[v18 + 1], 0, 2 * v19 - 2);
          }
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
