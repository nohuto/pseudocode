/*
 * XREFs of ?_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FB7D4
 * Callers:
 *     ?_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ @ 0x1800FAFE8 (-_AddAppsAndSortByUAData@CAppEnumerator@@AEAAJXZ.c)
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A2E70 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 *     ?GetUAInfo@CCachedAppEntry@@UEAA?AUtagUEMINFO@@XZ @ 0x1805A3490 (-GetUAInfo@CCachedAppEntry@@UEAA-AUtagUEMINFO@@XZ.c)
 * Callees:
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall CCachedAppEntry::_GetShortcutPidl(CCachedAppEntry *this, int a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r10
  const ITEMIDLIST *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  const void *v13; // rbp
  const ITEMIDLIST *v14; // rcx
  unsigned int v15; // r14d
  int v16; // edx
  __int64 v17; // r15
  const ITEMIDLIST *v18; // rcx
  char *v19; // rax
  char *v20; // rdi

  v2 = *((_QWORD *)this + 20);
  v3 = *((_QWORD *)this + 21);
  v4 = 0LL;
  if ( a2 >= 0 && a2 < *(_DWORD *)(v3 + 12) )
  {
    v5 = *(_DWORD *)(v3 + 8) == -1 ? 0LL : v2 + *(unsigned int *)(v3 + 8);
    v6 = *(unsigned int *)(v5 + 4LL * a2);
    v4 = 0LL;
    if ( (_DWORD)v6 != -1 )
      v4 = v2 + v6;
  }
  if ( *(_DWORD *)(v4 + 12) == -1 )
    v7 = 0LL;
  else
    v7 = (const ITEMIDLIST *)(v2 + *(unsigned int *)(v4 + 12));
  v8 = 0LL;
  if ( a2 >= 0 && a2 < *(_DWORD *)(v3 + 12) )
  {
    v9 = *(_DWORD *)(v3 + 8) == -1 ? 0LL : v2 + *(unsigned int *)(v3 + 8);
    v10 = *(unsigned int *)(v9 + 4LL * a2);
    v8 = 0LL;
    if ( (_DWORD)v10 != -1 )
      v8 = v2 + v10;
  }
  v11 = *(unsigned int *)(v8 + 8);
  v12 = 0LL;
  if ( (_DWORD)v11 != -1 )
    v12 = v2 + v11;
  if ( *(_DWORD *)(v12 + 8) == -1 || (v13 = (const void *)(v2 + *(unsigned int *)(v12 + 8))) == 0LL )
  {
    if ( !v7 )
      return 0LL;
    v14 = v7;
    return (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v14);
  }
  v14 = (const ITEMIDLIST *)(v2 + *(unsigned int *)(v12 + 8));
  if ( !v7 )
    return (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v14);
  v15 = 2;
  v16 = 2;
  do
  {
    if ( !v14->mkid.cb )
      break;
    v16 += v14->mkid.cb;
    v14 = (const ITEMIDLIST *)((char *)v14 + v14->mkid.cb);
  }
  while ( v14 );
  v17 = (unsigned int)(v16 - 2);
  v18 = v7;
  do
  {
    if ( !v18->mkid.cb )
      break;
    v15 += v18->mkid.cb;
    v18 = (const ITEMIDLIST *)((char *)v18 + v18->mkid.cb);
  }
  while ( v18 );
  v19 = (char *)CoTaskMemAlloc(v15 + (unsigned int)v17);
  v20 = v19;
  if ( v19 )
  {
    memset_0(v19, 0, v15 + (unsigned int)v17);
    memcpy_0(v20, v13, (unsigned int)v17);
    memcpy_0(&v20[v17], v7, v15);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)v20;
}
