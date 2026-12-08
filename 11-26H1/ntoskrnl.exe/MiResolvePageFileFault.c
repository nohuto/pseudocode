/*
 * XREFs of MiResolvePageFileFault
 * Callers:
 *     MiDispatchFault
 *     MiIssueFlowThroughFault
 *     MiResolveProtoPteFault
 * Callees:
 *     memset_0
 *     MiAllocateInPageSupport
 *     MiAllocatePageFileReadResources
 *     MiComputePageFileReadAttributes
 *     MiComputePageFileReadPteCluster
 *     MiEvaluatePageFileRead
 *     MiFillPageFileReadMdl
 *     MiFreeInPageSupportBlock
 *     MiInitializePageFileInPageSupport
 *     MiReadFromMemoryPagefile
 *     MiReadPteShadow
 *     MiReleaseUnusedPageFileReadResources
 *     MiSetInPagePrefetchPriority
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiResolvePageFileFault(unsigned __int64 *a1, _SLIST_ENTRY *a2, __int64 a3, _SLIST_ENTRY **a4)
{
  __int64 result; // rax
  _BYTE *v9; // rdi
  __int64 v10; // rbx
  PSLIST_ENTRY v11; // rax
  _SLIST_ENTRY *v12; // rsi
  __int64 Next; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  _SLIST_ENTRY *v16; // [rsp+38h] [rbp-89h] BYREF
  __int64 v17; // [rsp+40h] [rbp-81h]
  __int64 v18; // [rsp+48h] [rbp-79h]
  __int64 v19; // [rsp+50h] [rbp-71h]
  __int64 v20; // [rsp+58h] [rbp-69h]
  __int64 v21; // [rsp+60h] [rbp-61h]
  int v22; // [rsp+68h] [rbp-59h]
  int v23; // [rsp+6Ch] [rbp-55h]
  unsigned int v24[13]; // [rsp+84h] [rbp-3Dh] BYREF
  PSLIST_ENTRY v25; // [rsp+B8h] [rbp-9h]
  __int64 v26; // [rsp+E0h] [rbp+1Fh]
  volatile signed __int64 *v27; // [rsp+E8h] [rbp+27h]
  __int64 v28; // [rsp+F0h] [rbp+2Fh]
  __int64 v29; // [rsp+138h] [rbp+77h] BYREF

  v29 = a3;
  memset_0(&v16, 0, 0xC0uLL);
  v16 = a2;
  v18 = a3;
  result = MiEvaluatePageFileRead((__int64)&v16, (__int64)a1);
  if ( (int)result < 0 )
  {
    return result;
  }
  v9 = (_BYTE *)v19;
  v10 = v17;
  if ( (v22 & 0x20) != 0
    && (*(_DWORD *)(v19 + 80) & 0x200) != 0
    && (v17 & 8) != 0
    && (unsigned __int16)v17 >> 12 == *(_DWORD *)(v20 + 1316) )
  {
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
    return 0LL;
  }
  MiComputePageFileReadAttributes((__int64)&v16, a1);
  v11 = MiAllocateInPageSupport((ULONG_PTR)a2, v23, v24, (__int64 *)((unsigned __int64)&v29 & -(__int64)(a3 != 0)), v27);
  v12 = v11;
  if ( !v11 )
  {
    result = 3221225626LL;
LABEL_33:
    if ( v9 )
    {
      v9[1] = ((_DWORD)result == -1073741670) + 1;
    }
    return result;
  }
  v25 = v11;
  Next = (__int64)a2->Next;
  if ( (unsigned __int64)a2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    Next = MiReadPteShadow((unsigned __int64)a2, (__int64)a2->Next);
  }
  if ( Next != v10
    || (v10 & 0x800) != 0
    && ((*(_BYTE *)(v28 + 34) & 0x28) == 0x28
     || (*(_BYTE *)(v28 + 34) & 0x20) == 0
     || v21 != *(_QWORD *)(v28 + 16)
     || (*(_DWORD *)(*(_QWORD *)v28 + 156LL) & 0x80u) != 0) )
  {
    if ( v29 )
    {
      MiUnlockProtoPoolPage(v29, 0x11u);
    }
    MiFreeInPageSupportBlock(v12);
    result = 3221226548LL;
    goto LABEL_33;
  }
  if ( v9 && *v9 == 1 )
  {
    MiSetInPagePrefetchPriority((__int64)v9, (__int64)v12);
  }
  MiComputePageFileReadPteCluster((__int64)&v16, a1);
  result = MiAllocatePageFileReadResources((__int64)&v16, (__int64)a1, v14, v15);
  if ( (int)result >= 0 )
  {
    MiFillPageFileReadMdl((__int64 *)&v16);
    MiInitializePageFileInPageSupport((__int64)&v16, a1);
    if ( v29 )
    {
      MiUnlockProtoPoolPage(v29, 0x11u);
    }
    MiReleaseUnusedPageFileReadResources((__int64)&v16);
    if ( _bittest16((const signed __int16 *)(v26 + 172), 0xBu) )
    {
      MiReadFromMemoryPagefile(v26, (__int64)v12);
    }
    *a4 = v12;
    return 3221435187LL;
  }
  return result;
}
