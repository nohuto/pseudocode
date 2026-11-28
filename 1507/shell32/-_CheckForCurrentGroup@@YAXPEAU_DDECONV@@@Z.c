/*
 * XREFs of ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x18049DEA4
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049B920 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049BD70 (-DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall _CheckForCurrentGroup(struct _DDECONV *a1)
{
  char *v1; // rbx
  int v2; // edi

  v1 = (char *)a1 + 48;
  if ( !*((_WORD *)a1 + 24) )
  {
    v2 = -2147467259;
    AcquireSRWLockShared(&g_srwLastGroup);
    if ( g_pszLastGroupName )
      v2 = StringCchCopyW(v1, 260LL, (char *)g_pszLastGroupName);
    ReleaseSRWLockShared(&g_srwLastGroup);
    if ( v2 < 0 )
      SHGetFolderPathEx(&FOLDERID_Programs, 0x8000LL, 0LL, v1, 260);
  }
}
