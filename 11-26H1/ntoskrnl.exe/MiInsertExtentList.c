/*
 * XREFs of MiInsertExtentList
 * Callers:
 *     MiInsertCopyExtents
 *     MiMergeCopyExtents
 * Callees:
 *     RtlAvlInsertNodeEx
 */

void __fastcall MiInsertExtentList(unsigned int *a1)
{
  __int64 v1; // rbp
  _QWORD *v3; // rbx
  unsigned int i; // edi
  ULONG_PTR v5; // r10
  _QWORD *BugCheckParameter4; // rdx
  bool v7; // r8
  ULONG_PTR v8; // r9
  ULONG_PTR v9; // rcx
  _QWORD *v10; // rax

  v1 = (int)a1[1];
  v3 = a1 + 2;
  for ( i = 0; i < *a1; ++i )
  {
    v5 = v3[4];
    if ( v5 == 0x8000000000000000uLL )
    {
      goto LABEL_14;
    }
    BugCheckParameter4 = (_QWORD *)*((_QWORD *)&MiState + v1 + 438);
    v7 = 0;
    if ( !BugCheckParameter4 )
    {
      goto LABEL_13;
    }
    v8 = v3[5];
    while ( 1 )
    {
      v9 = BugCheckParameter4[4];
      if ( v8 + v5 > v9 )
      {
        break;
      }
      v10 = (_QWORD *)*BugCheckParameter4;
      if ( !*BugCheckParameter4 )
      {
        v7 = 0;
        goto LABEL_13;
      }
LABEL_11:
      BugCheckParameter4 = v10;
    }
    if ( v5 < BugCheckParameter4[5] + v9 )
    {
      KeBugCheckEx(0x1Au, 0x1483uLL, v5, v8, (ULONG_PTR)BugCheckParameter4);
    }
    v10 = (_QWORD *)BugCheckParameter4[1];
    if ( v10 )
    {
      goto LABEL_11;
    }
    v7 = 1;
LABEL_13:
    RtlAvlInsertNodeEx((__int64 *)&MiState + v1 + 438, (unsigned __int64)BugCheckParameter4, v7, v3);
LABEL_14:
    v3 += 6;
  }
}
