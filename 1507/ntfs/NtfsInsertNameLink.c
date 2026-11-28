/*
 * XREFs of NtfsInsertNameLink @ 0x1C00A2718
 * Callers:
 *     NtfsInsertPrefix @ 0x1C00A26A0 (NtfsInsertPrefix.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsInsertNameLink(PRTL_SPLAY_LINKS *a1, unsigned __int16 *a2)
{
  _RTL_SPLAY_LINKS *v2; // rbx
  _RTL_SPLAY_LINKS **i; // rdi
  unsigned __int16 *v6; // rdx
  unsigned __int16 Parent; // ax
  bool v8; // cc
  unsigned int v9; // ebp
  unsigned int v10; // eax
  _RTL_SPLAY_LINKS *v11; // rax
  _RTL_SPLAY_LINKS *v12; // rax

  v2 = (_RTL_SPLAY_LINKS *)(a2 + 8);
  *((_QWORD *)a2 + 3) = 0LL;
  *((_QWORD *)a2 + 4) = 0LL;
  *((_QWORD *)a2 + 2) = a2 + 8;
  if ( *a1 )
  {
    for ( i = &(*a1)[-1].LeftChild; ; i = &v11[-1].LeftChild )
    {
      v6 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      Parent = (unsigned __int16)i[1]->Parent;
      v8 = Parent <= *v6;
      if ( Parent != *v6 )
        goto LABEL_8;
      v9 = *(unsigned __int16 *)i;
      if ( *(_WORD *)i >= *a2 )
        v9 = *a2;
      v10 = RtlCompareMemory(i[1], v6, v9);
      if ( v10 < v9 )
        break;
      if ( *(_WORD *)i > *a2 )
      {
LABEL_9:
        v11 = i[3];
        if ( !v11 )
        {
          v12 = (_RTL_SPLAY_LINKS *)(i + 2);
          i[3] = v2;
          goto LABEL_15;
        }
        continue;
      }
      if ( *(_WORD *)i == *a2 )
        return 0;
LABEL_13:
      v11 = i[4];
      if ( !v11 )
      {
        v12 = (_RTL_SPLAY_LINKS *)(i + 2);
        i[4] = v2;
LABEL_15:
        v2->Parent = v12;
        *a1 = RtlSplay(v2);
        return 1;
      }
    }
    v8 = *((_WORD *)&i[1]->Parent + ((unsigned __int64)v10 >> 1)) <= *(_WORD *)(*((_QWORD *)a2 + 1)
                                                                              + 2 * ((unsigned __int64)v10 >> 1));
LABEL_8:
    if ( !v8 )
      goto LABEL_9;
    goto LABEL_13;
  }
  *a1 = v2;
  return 1;
}
