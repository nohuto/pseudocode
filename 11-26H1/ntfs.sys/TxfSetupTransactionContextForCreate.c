/*
 * XREFs of TxfSetupTransactionContextForCreate
 * Callers:
 *     NtfsCreateNewFile
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfPostTransactionRelatedWorkItem
 *     TxfTransMgrSearchAddTrans
 */

void __fastcall TxfSetupTransactionContextForCreate(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v4; // rbp
  int v6; // edi
  _KTRANSACTION *v9; // r8
  __int64 *v10; // rdi
  char v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  void *v14; // rcx
  __int64 v15; // rdx
  char v16; // al

  v4 = *(_QWORD *)(a4 + 320);
  v6 = a4;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) != 2 )
  {
    v14 = *(void **)(a2 + 184);
    if ( v14 )
    {
      v15 = *(_QWORD *)(a4 + 96);
      if ( (*(_DWORD *)(v15 + 4) & 0x2000000) == 0 )
      {
        if ( (*(_DWORD *)(v15 + 24) & 0x100000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280A49u);
          }
          NtfsRaiseStatusInternal(a1, -1072103419, v6 + 8, v6, 2624073LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280A45u);
        }
        NtfsRaiseStatusInternal(a1, -1073741637, v6 + 8, v6, 2624069LL);
      }
      ObDereferenceObjectDeferDelete(v14);
      *(_QWORD *)(a2 + 184) = 0LL;
    }
  }
  v9 = *(_KTRANSACTION **)(a2 + 184);
  if ( v9 )
  {
    v10 = (__int64 *)(a1 + 400);
    if ( !*(_QWORD *)(a1 + 400) )
    {
      v11 = 50;
      if ( !a3 )
      {
        v11 = 18;
      }
      v12 = TxfTransMgrSearchAddTrans(v4, 0LL, v9, v11, a1, (_QWORD *)(a1 + 400));
      v13 = v12;
      if ( v12 == 29 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 256, *v10, 0, 0);
        ExRaiseStatus(STATUS_CANT_WAIT);
      }
      if ( v12 == 30 )
      {
        TxfPostTransactionRelatedWorkItem(a1, 1024, *v10, 0, 0);
        ExRaiseStatus(STATUS_CANT_WAIT);
      }
      if ( v12 < 0 )
      {
        if ( (*(_DWORD *)(a1 + 436) & 0x100) != 0 && v12 != -1072037844 )
        {
          v13 = -1072103421;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310793u);
          }
        }
        v16 = NtfsStatusDebugFlags;
        *v10 = 0LL;
        if ( v16
          && (((v13 - 294) & 0xFFFFFFFA) != 0 || v13 == 295)
          && v13 < 0xFFFFFFED
          && v13 != -1073741608
          && v13 != -1073741802
          && v13 != -1073741807
          && v13 + 2147483643 > 1
          && v13 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x310798u);
        }
        NtfsRaiseStatusInternal(a1, v13, 0, 0, 3213208LL);
      }
    }
  }
}
