/*
 * XREFs of NtfsFindNameLink @ 0x1C019063C
 * Callers:
 *     NtfsFindPrefix @ 0x1C00D2550 (NtfsFindPrefix.c)
 * Callees:
 *     <none>
 */

_RTL_SPLAY_LINKS **__fastcall NtfsFindNameLink(_RTL_SPLAY_LINKS **a1, unsigned __int16 *a2)
{
  _RTL_SPLAY_LINKS *v2; // rbx
  unsigned __int16 *v5; // rdx
  _RTL_SPLAY_LINKS **p_LeftChild; // rdi
  unsigned __int16 Parent; // ax
  bool v8; // cf
  unsigned int v9; // ebp
  unsigned int v10; // eax

  v2 = *a1;
  while ( v2 )
  {
    v5 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    p_LeftChild = &v2[-1].LeftChild;
    Parent = (unsigned __int16)v2[-1].RightChild->Parent;
    v8 = Parent < *v5;
    if ( Parent != *v5 )
      goto LABEL_7;
    v9 = *(unsigned __int16 *)p_LeftChild;
    if ( *(_WORD *)p_LeftChild >= *a2 )
      v9 = *a2;
    v10 = RtlCompareMemory(v2[-1].RightChild, v5, v9);
    if ( v10 >= v9 )
    {
      if ( *(_WORD *)p_LeftChild >= *a2 )
      {
        if ( *(_WORD *)p_LeftChild <= *a2 )
        {
          *a1 = RtlSplay(v2);
          return &v2[-1].LeftChild;
        }
        goto LABEL_12;
      }
LABEL_8:
      v2 = v2->RightChild;
    }
    else
    {
      v8 = *((_WORD *)&p_LeftChild[1]->Parent + ((unsigned __int64)v10 >> 1)) < *(_WORD *)(*((_QWORD *)a2 + 1)
                                                                                         + 2
                                                                                         * ((unsigned __int64)v10 >> 1));
LABEL_7:
      if ( v8 )
        goto LABEL_8;
LABEL_12:
      v2 = v2->LeftChild;
    }
  }
  return 0LL;
}
