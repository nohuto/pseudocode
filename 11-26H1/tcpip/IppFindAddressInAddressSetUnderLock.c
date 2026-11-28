/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1400DBAF0
 * Callers:
 *     IppCreateLocalTemporaryAddress @ 0x1400DB89C (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressInAddressSetUnderLock(_QWORD *a1, char *a2, int a3)
{
  __int64 v4; // rdx
  _QWORD *p_Parent; // rdi
  __int64 v6; // rax
  __int64 v7; // rbp
  PRTL_AVL_TABLE Parent; // rbx
  size_t v9; // r15
  TABLE_SEARCH_RESULT v10; // eax
  __int64 v11; // r8
  PVOID *result; // rax
  char *v13; // rax
  int v14; // r8d
  int v15; // r8d
  PVOID NodeOrParent; // [rsp+60h] [rbp+8h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+70h] [rbp+18h] BYREF

  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  switch ( a3 )
  {
    case 1:
      v4 = 75LL;
      p_Parent = a1 + 74;
LABEL_3:
      v6 = 240LL;
      v7 = 168LL;
      break;
    case 2:
      v4 = 78LL;
      p_Parent = a1 + 77;
LABEL_17:
      v6 = 112LL;
      v7 = 40LL;
      break;
    case 4:
      v6 = 104LL;
      p_Parent = a1 + 80;
      v7 = 32LL;
      v4 = 81LL;
      break;
    default:
      p_Parent = a1 + 83;
      v4 = 84LL;
      v14 = a3 - 1;
      if ( !v14 )
        goto LABEL_3;
      v15 = v14 - 1;
      if ( !v15 )
        goto LABEL_17;
      if ( v15 == 1 )
      {
        v6 = 224LL;
        v7 = 152LL;
      }
      else
      {
        v6 = 0LL;
        v7 = -72LL;
      }
      break;
  }
  Parent = (PRTL_AVL_TABLE)*p_Parent;
  if ( a1[v4] )
  {
    v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
    while ( Parent != (PRTL_AVL_TABLE)p_Parent )
    {
      if ( !memcmp((char *)Parent + v7, a2, v9) )
      {
        v10 = TableFoundNode;
        p_Parent = &Parent->BalancedRoot.Parent;
        goto LABEL_9;
      }
      Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    }
    Parent = 0LL;
    v10 = TableInsertAsLeft;
LABEL_9:
    NodeOrParent = p_Parent;
    SearchResult = v10;
  }
  else
  {
    v13 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)*p_Parent,
                    &a2[-v6 + 104],
                    &NodeOrParent,
                    &SearchResult);
    if ( !v13 )
      return 0LL;
    Parent = (PRTL_AVL_TABLE)(v13 - 32);
  }
  if ( !Parent )
    return 0LL;
  v11 = *(_QWORD *)&Parent[-1].DeleteCount;
  result = &Parent[-1].OrderedPointer;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v11
                                    + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
  return result;
}
