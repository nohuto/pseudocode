/*
 * XREFs of TxfSetupTransactionContextForCreate @ 0x1C00AF5CC
 * Callers:
 *     NtfsAccessCheck @ 0x1C00A89A0 (NtfsAccessCheck.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfReferenceTransactionForCreate @ 0x1C01D4D60 (TxfReferenceTransactionForCreate.c)
 */

void __fastcall TxfSetupTransactionContextForCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  int v6; // edi
  char v7; // r14
  void *v9; // rcx

  v4 = *(_QWORD *)(a4 + 280);
  v6 = a4;
  v7 = a3;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) != 2 )
  {
    v9 = *(void **)(a2 + 184);
    if ( v9 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a4 + 88) + 4LL) & 0x2000000) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1072103419, 2624178);
        NtfsRaiseStatusInternal(a1, -1072103419, v6 + 8, v6, 2624178LL);
      }
      ObDereferenceObjectDeferDelete(v9);
      *(_QWORD *)(a2 + 184) = 0LL;
    }
  }
  if ( *(_QWORD *)(a2 + 184) )
  {
    LOBYTE(a3) = v7;
    TxfReferenceTransactionForCreate(a1, v4, a3, a2);
  }
}
