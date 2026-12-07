/*
 * XREFs of MiReadyFlushMdlToWrite
 * Callers:
 *     MiFlushSubsection
 * Callees:
 *     MiEndingOffsetWithLock
 *     MiStartingOffset
 */

unsigned __int64 __fastcall MiReadyFlushMdlToWrite(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rbp
  __int16 v8; // dx

  v6 = *(_QWORD *)(48LL * *(_QWORD *)(a1 + 48) - 0x21FFFFFFFFF8LL);
  *(_DWORD *)(a1 + 44) = 0;
  v7 = MiStartingOffset((__int64)a2, v6 | 0x8000000000000000uLL, 0xFFFFFFFF);
  MiEndingOffsetWithLock(a2);
  v8 = *(_WORD *)(a1 + 10);
  *(_WORD *)(a1 + 10) = v8 | 2;
  if ( (a3 & 8) != 0 )
  {
    *(_WORD *)(a1 + 10) = v8 | 0x4002;
  }
  *(_WORD *)(a1 + 8) = (*(_DWORD *)(a1 + 40) >> 9) + 48;
  return v7;
}
