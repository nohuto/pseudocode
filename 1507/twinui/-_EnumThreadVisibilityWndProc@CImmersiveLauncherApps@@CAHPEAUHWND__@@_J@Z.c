/*
 * XREFs of ?_EnumThreadVisibilityWndProc@CImmersiveLauncherApps@@CAHPEAUHWND__@@_J@Z @ 0x180292CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherApps::_EnumThreadVisibilityWndProc(HWND a1, _BYTE *a2)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int *v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+60h] [rbp+18h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = 1;
  if ( (unsigned int)GetWindowBand(a1, &v10) )
  {
    if ( (unsigned int)(v10 - 1) > 1
      && v10 != 16
      && GetPropW(a1, L"UIA_WindowVisibilityOverridden") != HANDLE_FLAG_PROTECT_FROM_CLOSE )
    {
      v9 = 0;
      v7 = &v9;
      v6 = 18;
      v8 = 4;
      GetWindowCompositionAttribute(a1, &v6);
      if ( !v9 )
      {
        if ( IsWindowVisible(a1) )
        {
          *a2 = 1;
          return 0;
        }
      }
    }
  }
  return v4;
}
