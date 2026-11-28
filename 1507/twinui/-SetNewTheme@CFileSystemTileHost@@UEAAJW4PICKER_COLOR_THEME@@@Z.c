/*
 * XREFs of ?SetNewTheme@CFileSystemTileHost@@UEAAJW4PICKER_COLOR_THEME@@@Z @ 0x1802A6D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetNewTheme(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 224);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 224), a2);
  else
    return 2147549183LL;
}
