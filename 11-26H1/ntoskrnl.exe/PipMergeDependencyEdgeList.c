/*
 * XREFs of PipMergeDependencyEdgeList
 * Callers:
 *     PipMergeDependencyNodes
 * Callees:
 *     PiListEntryToDependencyEdge
 *     PipAddRequestToEdge
 *     PipDereferenceDependencyNode
 *     PipFreeDependencyEdge
 *     PipMoveListEntries
 *     PipNotifyDependenciesChanged
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 */

void __fastcall PipMergeDependencyEdgeList(__int64 a1, __int64 a2, int a3)
{
  int v4; // r14d
  __int64 v5; // r9
  __int64 *v6; // rdi
  _QWORD **v7; // r12
  _QWORD *i; // r13
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 j; // r8
  __int64 v12; // rax
  __int64 *v13; // r8
  __int64 v14; // rbp
  __int64 v15; // rcx
  bool v16; // r15
  UNICODE_STRING *v17; // rdi
  PCUNICODE_STRING *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  PVOID P; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v24; // [rsp+88h] [rbp+20h]

  P = 0LL;
  v4 = a3;
  v5 = a3 != 0 ? 32LL : 16LL;
  v6 = (__int64 *)(a1 + v5);
  v24 = (__int64 *)(a1 + v5);
  v7 = (_QWORD **)(v5 + a2);
  PiPnpRtlBeginOperation((__int64 **)&P);
  for ( i = *v7; i != v7; v6 = v24 )
  {
    v9 = PiListEntryToDependencyEdge((__int64)i, v4);
    i = (_QWORD *)*i;
    v10 = v9;
    for ( j = *v6; (__int64 *)j != v6; j = *v13 )
    {
      v12 = PiListEntryToDependencyEdge(j, v4);
      v14 = v12;
      if ( v4 )
      {
        if ( *(_QWORD *)(v10 + 40) == *(_QWORD *)(v12 + 40) )
        {
          v16 = 1;
LABEL_10:
          v17 = *(UNICODE_STRING **)(v10 + 56);
          while ( v17 != (UNICODE_STRING *)(v10 + 56) )
          {
            v18 = (PCUNICODE_STRING *)v17;
            v17 = *(UNICODE_STRING **)&v17->Length;
            PipAddRequestToEdge(v14, v18 + 2);
          }
          PipFreeDependencyEdge((char *)v10, v14);
          v4 = a3;
          v10 = 0LL;
          if ( v16 )
          {
            goto LABEL_18;
          }
          break;
        }
      }
      else
      {
        v15 = *(_QWORD *)(v10 + 32);
        v16 = v15 == *(_QWORD *)(v12 + 32);
        if ( v15 == *(_QWORD *)(v12 + 32) )
        {
          goto LABEL_10;
        }
      }
    }
    if ( v4 )
    {
      v20 = *(_QWORD *)(v10 + 40);
      v19 = a1;
      *(_QWORD *)(v10 + 32) = a1;
    }
    else
    {
      v19 = *(_QWORD *)(v10 + 32);
      v20 = a1;
      *(_QWORD *)(v10 + 40) = a1;
    }
    PipNotifyDependenciesChanged(v20, v19);
    ++*(_DWORD *)(a1 + 88);
    PipDereferenceDependencyNode(a2);
LABEL_18:
    ;
  }
  PipMoveListEntries(v6, (__int64)v7);
  if ( P )
  {
    PiPnpRtlEndOperation((char *)P);
  }
}
