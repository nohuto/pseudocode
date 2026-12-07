/*
 * XREFs of WdipSemUpdateInflightScenarioTable
 * Callers:
 *     WdipSemLogInflightLimitExceededInformation
 * Callees:
 *     WdipSemFastAllocate
 */

__int64 __fastcall WdipSemUpdateInflightScenarioTable(_SLIST_ENTRY **a1, __int16 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v9; // r9d
  __int64 i; // rcx
  PSLIST_ENTRY v11; // rdx
  unsigned __int64 v12; // r8
  PSLIST_ENTRY v13; // rax
  _SLIST_ENTRY v14; // xmm0

  if ( !a1 || !a3 || !a4 )
  {
    return 3221225485LL;
  }
  v9 = *(_DWORD *)(a3 + 1000);
  for ( i = 0LL; (unsigned int)i < v9; i = (unsigned int)(i + 1) )
  {
    v11 = *(PSLIST_ENTRY *)(a3 + 8 * i);
    v12 = (char *)*a1 - (char *)v11->Next;
    if ( *a1 == v11->Next )
    {
      v12 = (unsigned __int64)a1[1] - *((_QWORD *)&v11->Next + 1);
    }
    if ( !v12 && a2 == LOWORD(v11[1].Next) )
    {
      ++HIDWORD(v11[1].Next);
      goto LABEL_18;
    }
  }
  if ( v9 >= 0x7D )
  {
    return 3221225473LL;
  }
  v13 = WdipSemFastAllocate(5, 24);
  v11 = v13;
  if ( !v13 )
  {
    return 3221225626LL;
  }
  *v13 = 0LL;
  v13[1].Next = 0LL;
  v14 = *(_SLIST_ENTRY *)a1;
  LOWORD(v13[1].Next) = a2;
  HIDWORD(v13[1].Next) = 1;
  *v13 = v14;
  *(_QWORD *)(a3 + 8LL * (unsigned int)(*(_DWORD *)(a3 + 1000))++) = v13;
LABEL_18:
  result = 0LL;
  if ( !*(_QWORD *)a4 || HIDWORD(v11[1].Next) > *(_DWORD *)(*(_QWORD *)a4 + 20LL) )
  {
    *(_QWORD *)a4 = v11;
  }
  return result;
}
