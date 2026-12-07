/*
 * XREFs of ?GetCanonicalName@CLibrarySimpleRibbonCommand@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::GetCanonicalName(CLibrarySimpleRibbonCommand *this, struct _GUID *a2)
{
  int v2; // r8d
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  GUID v9; // xmm0

  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v7 = v6 - 1;
            if ( v7 )
            {
              v8 = v7 - 1;
              if ( v8 )
              {
                if ( v8 == 1 )
                {
                  v9 = CLSID_LibraryIncludeInLibraryRibbonCommand;
                }
                else
                {
                  v9 = (GUID)UICID_LibraryOptimizeLibraryForTypeRibbonCommand;
                }
              }
              else
              {
                v9 = CLSID_LibraryOptimizeLibraryForRibbonCommand;
              }
            }
            else
            {
              v9 = CLSID_LibraryPublicSaveLocationRibbonCommand;
            }
          }
          else
          {
            v9 = CLSID_LibraryDefaultSaveLocationRibbonCommand;
          }
        }
        else
        {
          v9 = CLSID_LibraryShowInNavPaneRibbonCommand;
        }
      }
      else
      {
        v9 = CLSID_LibraryRestoreDefaultsRibbonCommand;
      }
    }
    else
    {
      v9 = CLSID_LibraryChangeIconRibbonCommand;
    }
  }
  else
  {
    v9 = CLSID_LibraryManageLibraryRibbonCommand;
  }
  *a2 = v9;
  return 0LL;
}
