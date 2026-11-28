/*
 * XREFs of ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x18034EAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x18034FCC4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::Load(CFolderShortcut *this, char *a2)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 32));
  StringCchCopyW((char *)this + 204, 260LL, a2);
  return CFolderShortcut::_LoadShortcut((CFolderShortcut *)((char *)this - 32));
}
