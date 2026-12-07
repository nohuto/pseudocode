/*
 * XREFs of ObpCompareNamespaceEntry
 * Callers:
 *     ObpLookupNamespaceEntry
 * Callees:
 *     RtlEnumerateBoundaryDescriptorEntries
 */

_BOOL8 __fastcall ObpCompareNamespaceEntry(__int64 a1, __int64 a2)
{
  int v2; // eax
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+44h] [rbp-14h]

  v2 = *(_DWORD *)(a2 + 52);
  v4[2] = 0LL;
  v7 = 0;
  if ( *(_DWORD *)(a1 + 52) == v2
    && (v4[0] = a1,
        v4[1] = a2,
        v6 = 0LL,
        v5 = 0,
        (int)RtlEnumerateBoundaryDescriptorEntries((_DWORD *)(a1 + 48), (__int64)ObpCompareEntryLevel1, (__int64)v4) >= 0)
    && v6 >= 0 )
  {
    return (_DWORD)v6 == v5;
  }
  else
  {
    return 0LL;
  }
}
