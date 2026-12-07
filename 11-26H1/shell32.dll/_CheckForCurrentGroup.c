/*
 * XREFs of ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

void __fastcall _CheckForCurrentGroup(struct _DDECONV *a1)
{
  unsigned __int16 *v1; // rbx
  int v2; // edi
  __int64 v3; // [rsp+20h] [rbp-18h]

  v1 = (unsigned __int16 *)((char *)a1 + 48);
  if ( !*((_WORD *)a1 + 24) )
  {
    v2 = -2147467259;
    AcquireSRWLockShared(&g_srwLastGroup);
    if ( g_pszLastGroupName )
    {
      v2 = StringCchCopyW(v1, 0x104uLL, (unsigned __int16 *)g_pszLastGroupName);
    }
    ReleaseSRWLockShared(&g_srwLastGroup);
    if ( v2 < 0 )
    {
      LODWORD(v3) = 260;
      SHGetFolderPathEx((__int64)&FOLDERID_Programs, 0x8000LL, 0LL, (__int64)v1, v3);
    }
  }
}
