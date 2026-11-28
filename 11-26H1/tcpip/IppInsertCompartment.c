/*
 * XREFs of IppInsertCompartment @ 0x140190170
 * Callers:
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CCD68 (IppFindOrCreateCompartmentByIdEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInsertCompartment(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
    __fastfail(0xEu);
  v3 = *(_QWORD *)(v1 + 19872) + 16LL * (*(_DWORD *)a1 & (unsigned int)(*(_DWORD *)(v1 + 19868) - 1));
  v4 = *(_QWORD *)v3;
  if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 )
    __fastfail(3u);
  result = a1 + 48;
  *(_QWORD *)(a1 + 56) = v3;
  *(_QWORD *)(a1 + 48) = v4;
  *(_QWORD *)(v4 + 8) = a1 + 48;
  *(_QWORD *)v3 = a1 + 48;
  ++*(_DWORD *)(v1 + 19864);
  return result;
}
