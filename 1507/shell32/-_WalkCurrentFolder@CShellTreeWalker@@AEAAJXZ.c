/*
 * XREFs of ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18038C4F8
 * Callers:
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x18038BFC0 (-WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18038C37C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?_PathAppendNoStomp@@YAHPEAGKPEBG@Z @ 0x18038C2E8 (-_PathAppendNoStomp@@YAHPEAGKPEBG@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x18038C37C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CShellTreeWalker::_WalkCurrentFolder(CShellTreeWalker *this, __int64 a2)
{
  const unsigned __int16 *v2; // r8
  unsigned int v4; // ebx
  WCHAR *v5; // rbp
  struct _DSA *v6; // rsi
  HANDLE FirstFile; // r12
  int v8; // r14d
  const WCHAR *v9; // rdx
  int i; // ebp
  struct _WIN32_FIND_DATAW *ItemPtr; // rax

  v2 = (const unsigned __int16 *)*((_QWORD *)this + 72);
  v4 = 0;
  if ( !v2 || *((_DWORD *)this + 5) != *((_DWORD *)this + 4) )
    v2 = L"*.*";
  v5 = (WCHAR *)((char *)this + 56);
  if ( !(unsigned int)_PathAppendNoStomp((char *)this + 56, a2, v2) )
    return v4;
  v6 = 0LL;
  FirstFile = FindFirstFileExW(
                v5,
                FindExInfoBasic,
                (char *)this + 592,
                (FINDEX_SEARCH_OPS)((unsigned __int8)(*((_BYTE *)this + 12) & 4) >> 2),
                0LL,
                2u);
  PathRemoveFileSpecW(v5);
  if ( FirstFile == (HANDLE)-1LL )
    return v4;
  while ( 1 )
  {
    if ( *((_WORD *)this + 318) == 46
      && (!*((_WORD *)this + 319) || *((_WORD *)this + 319) == 46 && !*((_WORD *)this + 320)) )
    {
      goto LABEL_22;
    }
    if ( (*((_BYTE *)this + 592) & 0x10) != 0 )
    {
      v8 = 1;
    }
    else
    {
      v8 = 0;
      if ( (*((_BYTE *)this + 12) & 4) != 0 )
        goto LABEL_22;
      v9 = (const WCHAR *)*((_QWORD *)this + 72);
      if ( v9 )
      {
        if ( *((_DWORD *)this + 5) < *((_DWORD *)this + 4) && !PathMatchSpecW((LPCWSTR)this + 318, v9) )
          goto LABEL_22;
      }
    }
    if ( v8 == (*((_BYTE *)this + 12) & 1) )
    {
      v4 = CShellTreeWalker::_ProcessAndRecurse(this, (struct _WIN32_FIND_DATAW *)this + 1);
      if ( v4 )
        goto LABEL_25;
      goto LABEL_22;
    }
    if ( !v6 )
    {
      v6 = g_pfn_DSA_Create(592, 32);
      if ( !v6 )
        break;
    }
    DSA_InsertItem(v6, 0x7FFFFFFF, (char *)this + 592);
LABEL_22:
    if ( !FindNextFileW(FirstFile, (LPWIN32_FIND_DATAW)this + 1) )
      goto LABEL_25;
  }
  v4 = -2147024882;
LABEL_25:
  FindClose(FirstFile);
  if ( v6 )
  {
    if ( !v4 )
    {
      for ( i = 0; i < *(_DWORD *)v6; ++i )
      {
        ItemPtr = (struct _WIN32_FIND_DATAW *)g_pfn_DSA_GetItemPtr(v6, i);
        v4 = CShellTreeWalker::_ProcessAndRecurse(this, ItemPtr);
        if ( v4 )
          break;
      }
    }
    DSA_Destroy(v6);
  }
  if ( v4 == 1 )
    return 0;
  return v4;
}
