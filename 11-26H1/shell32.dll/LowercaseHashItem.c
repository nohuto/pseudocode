/*
 * XREFs of ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const unsigned __int16 *__fastcall LowercaseHashItem(
        __int64 (__fastcall *a1)(struct _HashTable **, const WCHAR *),
        struct _HashTable **a2,
        const unsigned __int16 *a3)
{
  const WCHAR *FileNameW; // rax
  __int64 v7; // r9
  WCHAR DestStr[264]; // [rsp+30h] [rbp-238h] BYREF

  FileNameW = PathFindFileNameW(a3);
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    return (const unsigned __int16 *)a1(a2, L"shell32.dll");
  }
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a3[v7] );
  if ( LCMapStringW(0x400u, 0x100u, a3, v7 + 1, DestStr, 260) )
  {
    return (const unsigned __int16 *)a1(a2, DestStr);
  }
  else
  {
    return 0LL;
  }
}
