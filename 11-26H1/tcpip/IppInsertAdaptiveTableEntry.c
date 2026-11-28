/*
 * XREFs of IppInsertAdaptiveTableEntry @ 0x1400980DC
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x14009840C (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInsertAdaptiveTableEntry(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  void (__cdecl *v7)(_RTL_AVL_TABLE *, PVOID); // rdi
  bool v9; // zf
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rdi
  __int64 v13; // rax
  _QWORD *v14; // rcx
  _RTL_AVL_TABLE *Pool3; // rax
  _RTL_AVL_TABLE *v16; // rsi
  PVOID NodeOrParent; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v18[8]; // [rsp+38h] [rbp-40h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp+8h] BYREF

  v7 = (void (__cdecl *)(_RTL_AVL_TABLE *, PVOID))a4;
  v9 = *(_QWORD *)(a1 + 8) == 0LL;
  ++*(_DWORD *)(a1 + 16);
  if ( v9 )
  {
    RtlInsertElementGenericTableBasicAvl(*(_QWORD *)a1, a2, a5, a6);
  }
  else
  {
    v10 = a5;
    v11 = *(_QWORD **)(a5 + 8);
    if ( *v11 != a5 )
LABEL_4:
      __fastfail(3u);
    *a2 = a5;
    a2[1] = v11;
    *v11 = a2;
    *(_QWORD *)(v10 + 8) = a2;
    if ( *(_DWORD *)(a1 + 16) >= 0xAu )
    {
      v18[0] = 1LL;
      v18[1] = 0LL;
      Pool3 = (_RTL_AVL_TABLE *)ExAllocatePool3(64LL, 104LL, 1819697486LL, v18, 1);
      v16 = Pool3;
      if ( Pool3 )
      {
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        RtlInitializeGenericTableAvl(Pool3, IppCompareRoutineAvl, (PRTL_AVL_ALLOCATE_ROUTINE)(a3 - 32), v7, 0LL);
        while ( 1 )
        {
          v12 = *(_QWORD **)a1;
          if ( *(_QWORD *)a1 == a1 )
            break;
          v13 = *v12;
          if ( *(_QWORD **)(*v12 + 8LL) != v12 )
            goto LABEL_4;
          v14 = (_QWORD *)v12[1];
          if ( (_QWORD *)*v14 != v12 )
            goto LABEL_4;
          *v14 = v13;
          *(_QWORD *)(v13 + 8) = v14;
          RtlLookupElementGenericTableFullAvl(v16, v12 + 4, &NodeOrParent, &SearchResult);
          RtlInsertElementGenericTableBasicAvl(v16, v12, NodeOrParent, (unsigned int)SearchResult);
        }
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)a1 = v16;
      }
    }
  }
}
