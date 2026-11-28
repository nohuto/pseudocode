/*
 * XREFs of ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x1804DF6F4
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DCE00 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804DD2B0 (-DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall _CheckForCurrentGroup(struct _DDECONV *a1)
{
  unsigned __int16 *v1; // rbx
  int v2; // edi

  v1 = (unsigned __int16 *)((char *)a1 + 48);
  if ( !*((_WORD *)a1 + 24) )
  {
    v2 = -2147467259;
    AcquireSRWLockShared(&g_srwLastGroup);
    if ( g_pszLastGroupName )
      v2 = StringCchCopyW(v1, 0x104uLL, (unsigned __int16 *)g_pszLastGroupName);
    ReleaseSRWLockShared(&g_srwLastGroup);
    if ( v2 < 0 )
      SHGetFolderPathEx(&FOLDERID_Programs, 0x8000LL, 0LL, v1, 260);
  }
}
