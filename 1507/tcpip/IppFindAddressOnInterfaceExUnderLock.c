/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C
 * Callers:
 *     IpNlpReferenceLocalAddress @ 0x1C003BD30 (IpNlpReferenceLocalAddress.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C003C7F8 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppGetAllLocalAddressParameters @ 0x1C003CB1C (IppGetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0083558 (IppFindAddressOnInterfaceEx.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0088B54 (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008B4D0 (IppFindAddressOnInterfaceUnderLock.c)
 *     IppFindAddressOnInterface @ 0x1C00AC4A8 (IppFindAddressOnInterface.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceExUnderLock(PRTL_AVL_TABLE *a1, char *a2)
{
  PRTL_AVL_TABLE *v4; // rdi
  PRTL_AVL_TABLE Parent; // rbx
  size_t Parent_high; // r12
  __int64 v7; // r8
  PRTL_AVL_TABLE *v9; // rdi
  size_t v10; // r12
  PRTL_AVL_TABLE *v11; // rdi
  size_t v12; // rsi
  char *v13; // rax
  char *v14; // rax
  char *v15; // rax
  PVOID NodeOrParent; // [rsp+20h] [rbp-20h] BYREF
  PVOID v17; // [rsp+28h] [rbp-18h] BYREF
  PVOID v18; // [rsp+30h] [rbp-10h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp+40h] BYREF
  TABLE_SEARCH_RESULT v20; // [rsp+90h] [rbp+50h] BYREF
  TABLE_SEARCH_RESULT v21; // [rsp+98h] [rbp+58h] BYREF

  if ( ((unsigned int (__fastcall *)(char *))(*a1)[1].BalancedRoot.RightChild[5].RightChild)(a2) != 3 )
  {
    v4 = a1 + 74;
    if ( a1[75] )
    {
      Parent = *v4;
      if ( *v4 != (PRTL_AVL_TABLE)v4 )
      {
        Parent_high = HIWORD((*a1)[1].BalancedRoot.RightChild->RightChild->Parent);
        while ( memcmp(&Parent[1].BalancedRoot.Balance, a2, Parent_high) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v4 )
            goto LABEL_12;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
LABEL_7:
        if ( Parent )
        {
          v7 = *(_QWORD *)&Parent[-1].DeleteCount;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v7
                                            + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
          return (__int64)&Parent[-1].OrderedPointer;
        }
        v9 = a1 + 80;
        if ( a1[81] )
        {
          Parent = *v9;
          if ( *v9 != (PRTL_AVL_TABLE)v9 )
          {
            v10 = HIWORD((*a1)[1].BalancedRoot.RightChild->RightChild->Parent);
            while ( memcmp(&Parent->OrderedPointer, a2, v10) )
            {
              Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
              if ( Parent == (PRTL_AVL_TABLE)v9 )
                goto LABEL_19;
            }
            v17 = Parent;
            v20 = TableFoundNode;
LABEL_21:
            if ( Parent )
              goto LABEL_29;
            v11 = a1 + 77;
            if ( a1[78] )
            {
              Parent = *v11;
              if ( *v11 == (PRTL_AVL_TABLE)v11 )
              {
LABEL_24:
                v18 = v11;
                v21 = TableInsertAsLeft;
LABEL_25:
                Parent = 0LL;
                goto LABEL_26;
              }
              v12 = HIWORD((*a1)[1].BalancedRoot.RightChild->RightChild->Parent);
              while ( memcmp(&Parent->OrderedPointer, a2, v12) )
              {
                Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
                if ( Parent == (PRTL_AVL_TABLE)v11 )
                  goto LABEL_24;
              }
              v18 = Parent;
              v21 = TableFoundNode;
            }
            else
            {
              v15 = (char *)RtlLookupElementGenericTableFullAvl(*v11, a2, &v18, &v21);
              if ( !v15 )
                goto LABEL_25;
              Parent = (PRTL_AVL_TABLE)(v15 - 32);
            }
LABEL_26:
            if ( !Parent )
              return 0LL;
LABEL_29:
            CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1LL);
            return (__int64)&Parent[-1].OrderedPointer;
          }
LABEL_19:
          v17 = a1 + 80;
          v20 = TableInsertAsLeft;
        }
        else
        {
          v14 = (char *)RtlLookupElementGenericTableFullAvl(*v9, a2, &v17, &v20);
          if ( v14 )
          {
            Parent = (PRTL_AVL_TABLE)(v14 - 32);
            goto LABEL_21;
          }
        }
        Parent = 0LL;
        goto LABEL_21;
      }
LABEL_12:
      NodeOrParent = a1 + 74;
      SearchResult = TableInsertAsLeft;
    }
    else
    {
      v13 = (char *)RtlLookupElementGenericTableFullAvl(*v4, a2 - 96, &NodeOrParent, &SearchResult);
      if ( v13 )
      {
        Parent = (PRTL_AVL_TABLE)(v13 - 32);
        goto LABEL_7;
      }
    }
    Parent = 0LL;
    goto LABEL_7;
  }
  return IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
}
