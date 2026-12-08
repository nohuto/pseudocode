/*
 * XREFs of MiMakeProtoPoolReadOnly
 * Callers:
 *     MiTradeForLeafPage
 * Callees:
 *     KeYieldProcessorEx
 *     MiCaptureDirtyBitToPfn
 *     MiFlushSingleTbEntry
 *     MiLockProtoPoolPage
 *     MiReleasePageFileInfo
 *     MiUnlockProtoPoolPage
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiMakeProtoPoolReadOnly(_QWORD *a1)
{
  __int64 v2; // rax
  ULONG_PTR v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rsi
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = MiLockProtoPoolPage(a1[22], 0LL);
  v3 = v2;
  if ( v2 )
  {
    if ( (unsigned __int16)*(_DWORD *)(v2 + 32) > 2u )
    {
      _InterlockedIncrement(&dword_140EF9584);
    }
    else
    {
      v4 = (__int64 *)a1[24];
      v5 = *v4;
      a1[34] = *v4;
      if ( (v5 & 0x42) == 0 )
      {
LABEL_9:
        a1[21] = v3;
        return 0LL;
      }
      v9.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v9);
        }
        while ( *(__int64 *)(v3 + 24) < 0 );
      }
      if ( (unsigned __int16)*(_DWORD *)(v3 + 32) <= 2u )
      {
        MiWriteValidPteNewProtection(a1[24], a1[34] & 0xFFFFFFFFFFFFFFBDuLL);
        MiFlushSingleTbEntry(a1[22], 2, 10);
        v7 = MiCaptureDirtyBitToPfn(v3);
        _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v7 )
        {
          MiReleasePageFileInfo(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL)), v7, 1);
        }
        v8 = a1[33];
        v9.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v9);
          }
          while ( *(__int64 *)(v8 + 24) < 0 );
        }
        MiCaptureDirtyBitToPfn(a1[33]);
        _InterlockedAnd64((volatile signed __int64 *)(a1[33] + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
        goto LABEL_9;
      }
      _InterlockedIncrement(&dword_140EF9584);
      _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    MiUnlockProtoPoolPage(v3, 0x11u);
  }
  else
  {
    _InterlockedIncrement(&dword_140EF9580);
  }
  return 1LL;
}
