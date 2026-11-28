/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800300AC
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180003478 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18002FEA0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18003EFA8 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     PathRelativePathToW @ 0x180058A80 (PathRelativePathToW.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180070158 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18009A9C4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800B7B20 (-AddAowDLLDirectory@@YAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800B7C40 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     sub_180032D44 @ 0x180032D44 (sub_180032D44.c)
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  int v3; // r9d
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  __int64 v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v5 = a2;
    v6 = a1;
    v3 = 0;
    if ( a2 )
    {
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
      {
        v7 = a2 - v5;
        goto LABEL_9;
      }
    }
    v3 = -2147024809;
  }
  v7 = 0LL;
LABEL_9:
  if ( v3 >= 0 )
    return (unsigned int)sub_180032D44(&a1[v7], a2 - v7, a3, a3);
  return (unsigned int)v3;
}
