/*
 * XREFs of RtlStringExHandleOtherFlagsW
 * Callers:
 *     RtlStringCchPrintfExW
 * Callees:
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall RtlStringExHandleOtherFlagsW(_WORD *a1, size_t a2, __int64 a3, _QWORD *a4, size_t *a5, __int16 a6)
{
  size_t v6; // rdi
  _WORD *v9; // rcx

  v6 = a2 >> 1;
  if ( a2 >> 1 && (a6 & 0x1000) != 0 )
  {
    *a4 = a1;
    *a1 = 0;
    *a5 = v6;
  }
  if ( (a6 & 0x400) == 0 )
  {
LABEL_7:
    if ( !v6 )
    {
      return 0LL;
    }
    goto LABEL_11;
  }
  memset_thunk_772440563353939046(a1, (unsigned __int8)a6, a2);
  if ( !(_BYTE)a6 )
  {
    *a4 = a1;
    *a5 = v6;
    goto LABEL_7;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  *a5 = 1LL;
  v9 = &a1[v6 - 1];
  *a4 = v9;
  *v9 = 0;
LABEL_11:
  if ( (a6 & 0x800) != 0 )
  {
    *a4 = a1;
    *a1 = 0;
    *a5 = v6;
  }
  return 0LL;
}
