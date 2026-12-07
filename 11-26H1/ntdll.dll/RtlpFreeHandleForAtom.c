/*
 * XREFs of RtlpFreeHandleForAtom
 * Callers:
 *     RtlEmptyAtomTable
 *     RtlpFreeAllAtom
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlIsValidHandle
 */

char __fastcall RtlpFreeHandleForAtom(__int64 a1, __int64 a2)
{
  _RTL_HANDLE_TABLE_ENTRY *v3; // rbx
  _RTL_HANDLE_TABLE_ENTRY *v4; // rax

  v3 = (_RTL_HANDLE_TABLE_ENTRY *)(*(_QWORD *)(a1 + 40)
                                 + *(_DWORD *)(a1 + 20) * (unsigned int)*(unsigned __int16 *)(a2 + 8));
  LOBYTE(v4) = RtlIsValidHandle((PRTL_HANDLE_TABLE)(a1 + 16), v3);
  if ( (_BYTE)v4 )
  {
    memset_thunk_772440563353939046(v3, 0, *(unsigned int *)(a1 + 20));
    v4 = *(_RTL_HANDLE_TABLE_ENTRY **)(a1 + 32);
    v3->NextFree = v4;
    *(_QWORD *)(a1 + 32) = v3;
  }
  return (char)v4;
}
