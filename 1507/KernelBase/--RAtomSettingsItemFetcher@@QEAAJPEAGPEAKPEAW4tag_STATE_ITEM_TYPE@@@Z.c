/*
 * XREFs of ??RAtomSettingsItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x1800B23DC
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x1800B2768 (-EnumerateNextItem@-$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall AtomSettingsItemFetcher::operator()(__int64 a1, void *a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax

  v4 = *(_DWORD *)(a1 + 12);
  v5 = 0;
  if ( v4 >= *(_DWORD *)(a1 + 8) )
  {
    return 259;
  }
  else
  {
    v10 = (_DWORD *)(*(_QWORD *)a1 + v4);
    v11 = (unsigned int)v10[2];
    if ( (unsigned int)v11 <= *a3 - 1 )
    {
      memcpy_0(a2, v10 + 3, 2 * v11);
      v12 = (unsigned int)v10[2];
      *a4 = 2;
      *((_WORD *)a2 + v12) = 0;
      *a3 = v10[2];
      *(_DWORD *)(a1 + 12) += (*v10 + 7) & 0xFFFFFFF8;
    }
    else
    {
      *a3 = v11;
      return 234;
    }
  }
  return v5;
}
