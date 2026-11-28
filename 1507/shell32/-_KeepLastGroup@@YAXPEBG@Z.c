/*
 * XREFs of ?_KeepLastGroup@@YAXPEBG@Z @ 0x18049EB20
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049BB60 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049BC70 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18049C3F0 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall _KeepLastGroup(WCHAR *a1)
{
  __int64 v2; // rbx
  SIZE_T v3; // rdx
  HLOCAL v4; // rax

  v2 = (unsigned int)(lstrlenW(a1) + 1);
  AcquireSRWLockExclusive(&g_srwLastGroup);
  v3 = 2 * v2;
  if ( g_pszLastGroupName )
    v4 = LocalReAlloc(g_pszLastGroupName, v3, 0x42u);
  else
    v4 = LocalAlloc(0x40u, v3);
  if ( v4 )
  {
    g_pszLastGroupName = v4;
    StringCchCopyW((char *)v4, v2, (char *)a1);
  }
  ReleaseSRWLockExclusive(&g_srwLastGroup);
}
