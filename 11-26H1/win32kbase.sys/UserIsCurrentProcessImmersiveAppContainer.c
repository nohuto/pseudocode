/*
 * XREFs of UserIsCurrentProcessImmersiveAppContainer
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHH@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UserIsCurrentProcessImmersiveAppContainer(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax
  unsigned int v2; // ecx
  __int64 v3; // rdx

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v2 = 0;
  if ( !CurrentProcessWin32Process || !*(_QWORD *)CurrentProcessWin32Process )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(CurrentProcessWin32Process + 308) )
  {
    v3 = *(_QWORD *)(CurrentProcessWin32Process + 808);
    if ( (v3 & 0x30) == 0x10 )
    {
      return (v3 & 0x200) == 0;
    }
  }
  return v2;
}
