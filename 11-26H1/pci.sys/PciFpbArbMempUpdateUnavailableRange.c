/*
 * XREFs of PciFpbArbMempUpdateUnavailableRange
 * Callers:
 *     PciFpbArbMempAddResource
 * Callees:
 *     <none>
 */

int __fastcall PciFpbArbMempUpdateUnavailableRange(PRTL_RANGE_LIST RangeList, __int64 a2, struct _RTL_RANGE_LIST *a3)
{
  ULONGLONG v3; // rbx
  ULONGLONG v4; // rbp
  int v7; // edi
  unsigned __int64 Start; // r8
  unsigned __int64 End; // rsi
  bool v10; // cf
  bool v11; // cc
  int result; // eax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-38h] BYREF
  PRTL_RANGE Range; // [rsp+88h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  v4 = *(_QWORD *)(a2 + 8);
  v7 = 0;
  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  RtlGetFirstRange(a3, &Iterator, &Range);
  while ( 1 )
  {
    if ( !Range )
    {
      return RtlAddRange(RangeList, v3, v4, *(_BYTE *)(a2 + 32), 1u, *(PVOID *)(a2 + 16), *(PVOID *)(a2 + 24));
    }
    Start = Range->Start;
    End = Range->End;
    v10 = Range->Start < v3;
    v11 = Range->Start <= v3;
    if ( Range->Start > v3 )
    {
      if ( v4 < Start )
      {
        goto LABEL_19;
      }
      v10 = Start < v3;
      v11 = Start <= v3;
    }
    if ( !v10 )
    {
      break;
    }
    if ( End >= v3 )
    {
      goto LABEL_10;
    }
LABEL_19:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  if ( !v11 )
  {
    goto LABEL_11;
  }
LABEL_10:
  if ( End >= v4 )
  {
    return v7;
  }
LABEL_11:
  if ( v3 > Start )
  {
    goto LABEL_18;
  }
  if ( v4 >= End )
  {
    if ( v3 != Start )
    {
      result = RtlAddRange(RangeList, v3, Start - 1, *(_BYTE *)(a2 + 32), 1u, *(PVOID *)(a2 + 16), *(PVOID *)(a2 + 24));
      if ( result < 0 )
      {
        return result;
      }
    }
    if ( v4 == End )
    {
      return v7;
    }
    goto LABEL_18;
  }
  if ( v3 >= Start )
  {
LABEL_18:
    v3 = End + 1;
    goto LABEL_19;
  }
  result = RtlAddRange(RangeList, v3, Start - 1, *(_BYTE *)(a2 + 32), 1u, *(PVOID *)(a2 + 16), *(PVOID *)(a2 + 24));
  if ( result < 0 )
  {
    return result;
  }
  return v7;
}
