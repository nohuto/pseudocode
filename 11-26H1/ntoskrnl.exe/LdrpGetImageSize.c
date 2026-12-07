/*
 * XREFs of LdrpGetImageSize
 * Callers:
 *     LdrpAccessResourceData
 *     LdrpAccessResourceDataNoMultipleLanguage
 * Callees:
 *     LdrpKrnGetDataTableEntry
 */

__int64 __fastcall LdrpGetImageSize(unsigned __int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 *DataTableEntry; // rax
  __int16 v9; // cx

  v2 = 0LL;
  v4 = a1 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (a1 & 0xFFFFFFFFFFFFFFFCuLL) == 0
    || *(_WORD *)v4 != 23117
    || (v5 = v4 + *(unsigned int *)(v4 + 60), v5 < v4)
    || v4 < 0x7FFFFFFF0000LL && (v5 + 264 > 0x7FFFFFFF0000LL || v5 + 264 <= v5)
    || *(_DWORD *)v5 != 17744
    || !v5 )
  {
LABEL_6:
    v6 = -1073741701;
    goto LABEL_7;
  }
  v6 = 0;
  if ( (a1 & 1) == 0 )
  {
    v9 = *(_WORD *)(v5 + 24);
    if ( v9 == 267 || v9 == 523 )
    {
      v2 = *(unsigned int *)(v5 + 80);
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  DataTableEntry = LdrpKrnGetDataTableEntry(a1);
  if ( DataTableEntry )
  {
    v2 = *((unsigned int *)DataTableEntry + 16);
  }
LABEL_7:
  *a2 = v2;
  return v6;
}
