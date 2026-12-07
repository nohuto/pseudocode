/*
 * XREFs of MiPfOptimizeMdl
 * Callers:
 *     MiPfPutPagesInTransition
 * Callees:
 *     MiFreeInPageSupportBlock
 *     MiReduceMdl
 */

void __fastcall MiPfOptimizeMdl(__int64 a1, _SLIST_ENTRY *a2, int a3)
{
  __int64 Next; // rdi
  _SLIST_ENTRY *v5; // rax
  _SLIST_ENTRY **v6; // rdx

  if ( a3 )
  {
    if ( (*((_DWORD *)&a2[11].Next + 3) & 0x400000) != 0 )
    {
      Next = 0LL;
    }
    else
    {
      Next = (__int64)a2[13].Next;
    }
    MiReduceMdl(Next);
    if ( *(_DWORD *)(Next + 40) != *((_DWORD *)&a2[11].Next + 2) )
    {
      *((_DWORD *)&a2[11].Next + 2) = *(_DWORD *)(Next + 40);
    }
  }
  else
  {
    v5 = a2->Next;
    if ( *(&a2->Next->Next + 1) != a2 || (v6 = (_SLIST_ENTRY **)*((_QWORD *)&a2->Next + 1), *v6 != a2) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *((_QWORD *)&v5->Next + 1) = v6;
    --*(_DWORD *)(*(_QWORD *)a1 + 212LL);
    MiFreeInPageSupportBlock(a2);
  }
}
