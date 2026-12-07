/*
 * XREFs of IopCheckListForCancelableIrp
 * Callers:
 *     IopCancelIrpsInFileObjectList
 * Callees:
 *     <none>
 */

char __fastcall IopCheckListForCancelableIrp(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  __int64 v6; // r10
  char v7; // r11
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8

  v6 = a5;
  v7 = 1;
  *a6 = 0LL;
  if ( !a5 )
  {
    v6 = *a1;
  }
  while ( a1 != (__int64 *)v6 )
  {
    if ( (*(_QWORD *)(v6 + 56) & 0xFFFFFFFFFFFFFFF9uLL) == a2
      && (!a3 || *(_QWORD *)(v6 + 40) == a3)
      && (!a4 || *(_QWORD *)(v6 + 120) == a4) )
    {
      if ( *(char *)(v6 + 35) < *(char *)(v6 + 34) + 2 && !*(_BYTE *)(v6 + 36) )
      {
        v8 = *(_QWORD *)(v6 + 56);
        v7 = 0;
        do
        {
          v9 = v8;
          v8 = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(v6 + 56),
                 v8 & 0xFFFFFFFFFFFFFFF9uLL | (2 * ((v8 >> 1) & 3) + 2),
                 v8);
        }
        while ( v9 != v8 );
        *a6 = v6 - 32;
        return v7;
      }
      v7 = (*(_DWORD *)(v6 - 16) & 0x10000) != 0 ? v7 : 0;
    }
    v6 = *(_QWORD *)v6;
  }
  return v7;
}
