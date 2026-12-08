/*
 * XREFs of MiInsertPreviouslyRegisteredHotPatchRecord
 * Callers:
 *     MiInsertHotPatchRecord
 * Callees:
 *     MiCompareHotPatchNodes
 *     RtlAvlInsertNodeEx
 *     RtlEqualUnicodeString
 */

__int64 __fastcall MiInsertPreviouslyRegisteredHotPatchRecord(__int64 a1)
{
  _QWORD *v1; // rdi
  unsigned __int64 v3; // rbx
  int v4; // eax
  _QWORD *v5; // rax
  unsigned __int64 v6; // rax
  unsigned int v7; // edi
  _QWORD *v8; // rbx
  bool v9; // r8
  _QWORD *v10; // rax

  v1 = (_QWORD *)*((_QWORD *)&xmmword_140E36900 + 1);
  v3 = 0LL;
  while ( v1 )
  {
    v4 = MiCompareHotPatchNodes(a1, (__int64)v1);
    if ( v4 < 0 )
    {
      goto LABEL_6;
    }
    if ( v4 <= 0 )
    {
      v3 = (unsigned __int64)v1;
LABEL_6:
      v1 = (_QWORD *)*v1;
    }
    else
    {
      v1 = (_QWORD *)v1[1];
    }
  }
  while ( v3 && !(unsigned int)MiCompareHotPatchNodes(a1, v3) )
  {
    if ( *(_DWORD *)(a1 + 32) == *(_DWORD *)(v3 + 32)
      && RtlEqualUnicodeString((PCUNICODE_STRING)(a1 + 40), (PCUNICODE_STRING)(v3 + 40), 0) )
    {
      return 0;
    }
    v5 = *(_QWORD **)(v3 + 8);
    if ( v5 )
    {
      v3 = *(_QWORD *)(v3 + 8);
      if ( *v5 )
      {
        do
        {
          v3 = *(_QWORD *)v3;
        }
        while ( *(_QWORD *)v3 );
      }
    }
    else
    {
      do
      {
        v6 = v3;
        v3 = *(_QWORD *)(v3 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v3 && *(_QWORD *)v3 != v6 );
    }
  }
  v8 = (_QWORD *)*((_QWORD *)&xmmword_140E36900 + 1);
  v9 = 0;
  v7 = 1;
  if ( !*((_QWORD *)&xmmword_140E36900 + 1) )
  {
    goto LABEL_27;
  }
  while ( 2 )
  {
    if ( (int)MiCompareHotPatchNodes(a1, (__int64)v8) >= 0 )
    {
      v10 = (_QWORD *)v8[1];
      if ( !v10 )
      {
        v9 = 1;
        goto LABEL_27;
      }
      goto LABEL_25;
    }
    v10 = (_QWORD *)*v8;
    if ( *v8 )
    {
LABEL_25:
      v8 = v10;
      continue;
    }
    break;
  }
  v9 = 0;
LABEL_27:
  RtlAvlInsertNodeEx((LIST_ENTRY *)((char *)&xmmword_140E36900 + 8), (unsigned __int64)v8, v9, (_QWORD *)a1);
  return v7;
}
