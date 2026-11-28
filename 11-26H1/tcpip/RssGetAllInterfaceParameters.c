/*
 * XREFs of RssGetAllInterfaceParameters @ 0x140263630
 * Callers:
 *     <none>
 * Callees:
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 */

__int64 __fastcall RssGetAllInterfaceParameters(__int64 a1)
{
  unsigned int v2; // ebx
  bool *v3; // rdi
  int v4; // esi
  PVOID *v5; // rcx
  PVOID *v6; // rax

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  v2 = -1073741275;
  v3 = *(bool **)(a1 + 56);
  v4 = **(_DWORD **)(a1 + 16);
  RssLockBindingList();
  v5 = (PVOID *)RssBindingList;
  while ( v5 != &RssBindingList )
  {
    v6 = v5;
    v5 = (PVOID *)*v5;
    if ( *((_DWORD *)v6 + 13) == v4 )
    {
      v2 = 0;
      if ( v3 )
        *v3 = ((_DWORD)v6[16] & 0x40) != 0;
      break;
    }
  }
  RssUnlockBindingList();
  return v2;
}
