/*
 * XREFs of CheckForWABWindows @ 0x1804669A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CheckForWABWindows(HWND a1, HWND *a2)
{
  unsigned int v2; // esi
  HWND Window; // rax
  HWND Ancestor; // rbp
  HWND v7; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 != *a2 )
  {
    Window = GetWindow(a1, 4u);
    Ancestor = GetAncestor(Window, 2u);
    while ( Ancestor != *a2
         || (int)QueryWindowService(a1, &IID_IWABAccountsSettings, &GUID_d20b9b1a_d98a_4614_b864_569ab45cb262, &v9) < 0 )
    {
      v7 = GetWindow(Ancestor, 4u);
      Ancestor = GetAncestor(v7, 2u);
      if ( !Ancestor )
        return 1;
    }
    a2[1] = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v2;
}
