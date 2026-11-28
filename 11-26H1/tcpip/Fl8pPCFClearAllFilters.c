/*
 * XREFs of Fl8pPCFClearAllFilters @ 0x1401AA620
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1401AA6FC (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     FlpPCFClearFilter @ 0x1401AB758 (FlpPCFClearFilter.c)
 */

__int64 __fastcall Fl8pPCFClearAllFilters(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // si
  unsigned __int16 v4; // bx
  __int64 v5; // rbp
  __int64 result; // rax
  _DWORD *v8; // rdx

  v3 = *(_WORD *)(a1 + 982);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 984);
  for ( result = 0LL; v4 < v3; ++v4 )
  {
    v8 = (_DWORD *)(v5 + 16LL * v4);
    if ( *v8 )
    {
      LOBYTE(a3) = 1;
      result = FlpPCFClearFilter(a1, v8, a3);
    }
  }
  return result;
}
