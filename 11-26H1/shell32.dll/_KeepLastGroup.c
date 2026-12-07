/*
 * XREFs of ?_KeepLastGroup@@YAXPEBG@Z
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

void __fastcall _KeepLastGroup(WCHAR *a1)
{
  unsigned __int64 v2; // rbx
  SIZE_T v3; // rdx
  HLOCAL v4; // rax

  v2 = (unsigned int)(lstrlenW(a1) + 1);
  AcquireSRWLockExclusive(&g_srwLastGroup);
  v3 = 2 * v2;
  if ( g_pszLastGroupName )
  {
    v4 = LocalReAlloc(g_pszLastGroupName, v3, 0x42u);
  }
  else
  {
    v4 = LocalAlloc(0x40u, v3);
  }
  if ( v4 )
  {
    g_pszLastGroupName = v4;
    StringCchCopyW((unsigned __int16 *)v4, v2, a1);
  }
  ReleaseSRWLockExclusive(&g_srwLastGroup);
}
