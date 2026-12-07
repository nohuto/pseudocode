/*
 * XREFs of ?TryConvertCoreKeyboardViewTypeToShellView@KeyboardHosting@@YA?AV?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 * Callers:
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::TryConvertCoreKeyboardViewTypeToShellView(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx

  if ( a2 <= 7 )
  {
    if ( a2 != 7 && a2 )
    {
      v2 = a2 - 2;
      if ( !v2 )
      {
        goto LABEL_8;
      }
      v3 = v2 - 1;
      if ( !v3 )
      {
        goto LABEL_8;
      }
      v4 = v3 - 1;
      if ( !v4 )
      {
        *(_DWORD *)a1 = 13;
        goto LABEL_17;
      }
      if ( v4 == 2 )
      {
LABEL_8:
        *(_DWORD *)a1 = 14;
LABEL_17:
        *(_BYTE *)(a1 + 4) = 1;
        return a1;
      }
      goto LABEL_14;
    }
LABEL_16:
    *(_DWORD *)a1 = 12;
    goto LABEL_17;
  }
  v5 = a2 - 8;
  if ( !v5 )
  {
    goto LABEL_16;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    goto LABEL_8;
  }
  v7 = v6 - 3;
  if ( !v7 )
  {
    *(_DWORD *)a1 = 19;
    goto LABEL_17;
  }
  if ( v7 == 1 )
  {
    goto LABEL_16;
  }
LABEL_14:
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
