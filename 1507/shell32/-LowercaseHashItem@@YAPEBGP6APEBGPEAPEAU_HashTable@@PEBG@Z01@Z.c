/*
 * XREFs of ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180041560
 * Callers:
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x18003FAC8 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800402D0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800405D8 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800449D0 (SHELL32_LookupFrontIconIndex.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1801E6F9C (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     AddHashItem @ 0x18003F470 (AddHashItem.c)
 *     FindHashItem @ 0x18003F490 (FindHashItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall LowercaseHashItem(
        __int64 (__fastcall *pObjectName)(__int64 a1, __int64 a2),
        struct _HashTable **a2,
        const unsigned __int16 *a3)
{
  const WCHAR *FileNameW; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  WCHAR *v9; // rdx
  WCHAR *v12; // rdx
  WCHAR DestStr[264]; // [rsp+30h] [rbp-238h] BYREF

  FileNameW = PathFindFileNameW(a3);
  v7 = 0LL;
  if ( !StrCmpICW(FileNameW, L"shell32.dll") )
  {
    if ( pObjectName == AddHashItem )
    {
      v9 = (WCHAR *)L"shell32.dll";
      return (const unsigned __int16 *)AddHashItem((__int64)a2, (__int64)v9);
    }
    v12 = (WCHAR *)L"shell32.dll";
    return (const unsigned __int16 *)pObjectName((__int64)a2, (__int64)v12);
  }
  v8 = -1LL;
  do
    ++v8;
  while ( a3[v8] );
  if ( LCMapStringW(0x400u, 0x100u, a3, v8 + 1, DestStr, 260) )
  {
    if ( pObjectName == AddHashItem )
    {
      v9 = DestStr;
      return (const unsigned __int16 *)AddHashItem((__int64)a2, (__int64)v9);
    }
    if ( pObjectName == FindHashItem )
      return (const unsigned __int16 *)FindHashItem((__int64)a2, (__int64)DestStr);
    v12 = DestStr;
    return (const unsigned __int16 *)pObjectName((__int64)a2, (__int64)v12);
  }
  return (const unsigned __int16 *)v7;
}
