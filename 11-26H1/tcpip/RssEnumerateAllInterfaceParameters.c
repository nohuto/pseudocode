/*
 * XREFs of RssEnumerateAllInterfaceParameters @ 0x140263590
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 */

__int64 __fastcall RssEnumerateAllInterfaceParameters(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r14
  PVOID *v8; // rcx
  PVOID *v9; // rdx
  bool v10; // cf

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225474LL;
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v5 = *(_QWORD *)(a1 + 56);
  v6 = 0LL;
  v7 = *(_QWORD *)(a1 + 16);
  RssLockBindingList();
  v8 = (PVOID *)RssBindingList;
  while ( v8 != &RssBindingList )
  {
    v9 = v8;
    v8 = (PVOID *)*v8;
    if ( (unsigned int)v6 < *(_DWORD *)(a1 + 88) )
    {
      *(_DWORD *)(v7 + 4 * v6) = *((_DWORD *)v9 + 13);
      if ( v5 )
        *(_BYTE *)(v5 + v6) = ((_DWORD)v9[16] & 0x40) != 0;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  RssUnlockBindingList();
  v10 = *(_DWORD *)(a1 + 88) < (unsigned int)v6;
  *(_DWORD *)(a1 + 88) = v6;
  return v10 ? 0x105 : 0;
}
