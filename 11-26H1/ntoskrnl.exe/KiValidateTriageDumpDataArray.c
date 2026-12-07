/*
 * XREFs of KiValidateTriageDumpDataArray
 * Callers:
 *     IopLiveDumpAddTriageDumpData
 *     KeAddTriageDumpDataBlock
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callees:
 *     KiIsAddressRangeValid
 *     RtlULongLongToULong
 */

bool __fastcall KiValidateTriageDumpDataArray(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // edi
  ULONG v8; // r9d
  unsigned int i; // r11d
  ULONG v10; // r9d
  int v11; // r11d
  ULONG pulResult; // [rsp+38h] [rbp+10h] BYREF
  ULONG v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = 0;
  pulResult = 0;
  if ( !KiIsAddressRangeValid(a1, 48LL) )
  {
    return 0;
  }
  v5 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(a1 + 16) > v5
    || RtlULongLongToULong(16LL * v5, &pulResult) < 0
    || pulResult + 48 < pulResult
    || !KiIsAddressRangeValid(a1 + 48, v6)
    || !KiIsAddressRangeValid(*(_QWORD *)a1, 16LL)
    || !KiIsAddressRangeValid(*(_QWORD *)(a1 + 8), 16LL)
    || *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1
    || **(_QWORD **)(a1 + 8) != a1
    || a3 && *(_DWORD *)(a1 + 28) > a3 )
  {
    return 0;
  }
  v7 = *(_DWORD *)(a1 + 16);
  v8 = 0;
  for ( i = 0; i < v7; i = v11 + 1 )
  {
    if ( RtlULongLongToULong(*(_QWORD *)(a1 + 16LL * i + 56), &v14) < 0 || v10 + v14 < v10 )
    {
      return 0;
    }
    v8 = v10 + v14;
  }
  return *(_DWORD *)(a1 + 24) == v8 && v8 <= *(_DWORD *)(a1 + 28);
}
