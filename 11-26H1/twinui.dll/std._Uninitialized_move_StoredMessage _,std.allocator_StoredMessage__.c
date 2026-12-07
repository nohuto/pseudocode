/*
 * XREFs of ??$_Uninitialized_move@PEAVStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@YAPEAVStoredMessage@@QEAV1@0PEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@VStoredMessage@@@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAPEAVStoredMessage@@QEAV2@$$QEAV2@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VStoredMessage@@@std@@@std@@YAXPEAVStoredMessage@@QEAV1@AEAV?$allocator@VStoredMessage@@@0@@Z
 */

HSTRING *__fastcall std::_Uninitialized_move<StoredMessage *>(__int64 a1, __int64 a2, HSTRING *a3)
{
  __int64 v4; // r8
  char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  if ( a1 != a2 )
  {
    v4 = a1 + 16;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(HSTRING *)(v4 - 16);
      a3 += 5;
      v6 = *(_QWORD *)(v4 - 8);
      *(_QWORD *)(v4 - 16) = 0LL;
      *(_QWORD *)&v5[v4 - 8] = v6;
      v7 = *(_QWORD *)v4;
      *(_QWORD *)(v4 - 8) = 0LL;
      *(_QWORD *)&v5[v4] = v7;
      v8 = *(_QWORD *)(v4 + 8);
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)&v5[v4 + 8] = v8;
      *(_QWORD *)(v4 + 8) = 0LL;
      *(_DWORD *)&v5[v4 + 16] = *(_DWORD *)(v4 + 16);
      v4 += 40LL;
    }
    while ( v4 - 16 != a2 );
  }
  std::_Destroy_range<std::allocator<StoredMessage>>(a3, (StoredMessage *)a3);
  return a3;
}
