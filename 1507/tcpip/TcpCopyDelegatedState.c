/*
 * XREFs of TcpCopyDelegatedState @ 0x1C012C5A4
 * Callers:
 *     TcpFailOffload @ 0x1C012C804 (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C012C95C (TcpInitiateOffload.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpQueryTimerTcb @ 0x1C011ADF0 (TcpQueryTimerTcb.c)
 *     TcpCaptureTcbInput @ 0x1C0130978 (TcpCaptureTcbInput.c)
 */

__int64 __fastcall TcpCopyDelegatedState(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v7; // r9
  int TimerTcb; // eax
  int v9; // r8d
  int v10; // ecx
  int v11; // eax
  int i; // ecx
  char v13; // al
  __int64 result; // rax

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)a2 = 128;
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 316);
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 332);
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a2 + 36) = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 156);
  *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 192);
  *(_DWORD *)(a2 + 52) = *(_DWORD *)(a1 + 196);
  *(_WORD *)(a2 + 56) = *(_DWORD *)(a1 + 496) >> 10;
  *(_WORD *)(a2 + 58) = *(_DWORD *)(a1 + 500) >> 10;
  *(_BYTE *)(a2 + 76) = *(_BYTE *)(a1 + 164);
  *(_BYTE *)(a2 + 77) = *(_BYTE *)(a1 + 529);
  v7 = MicrosecondCount / 0x3E8;
  if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 672) + 56LL) + 328LL) & 0x3C000) == 0x8000 )
      *(_DWORD *)(a2 + 120) = *(_DWORD *)(a1 + 216);
    else
      *(_DWORD *)(a2 + 48) += *(_DWORD *)(a1 + 216);
  }
  if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 60) = *(_DWORD *)(a1 + 504);
    *(_DWORD *)(a2 + 64) = v7 - *(_DWORD *)(a1 + 508);
    *(_DWORD *)(a2 + 68) = v7 + *(_DWORD *)(a1 + 512);
  }
  TimerTcb = TcpQueryTimerTcb(a1, 0, v7);
  *(_BYTE *)(a2 + 88) = *(_BYTE *)(a1 + 528);
  *(_DWORD *)(a2 + 92) = TimerTcb;
  v10 = *(_DWORD *)(a1 + 524);
  *(_DWORD *)(a2 + 72) = v10;
  if ( TimerTcb != -1 )
    *(_DWORD *)(a2 + 72) = v10 - TimerTcb;
  if ( (*(_BYTE *)(a1 + 569) & 8) != 0 )
  {
    v11 = TcpQueryTimerTcb(a1, 4, v9);
    *(_BYTE *)(a2 + 80) = *(_BYTE *)(a1 + 530);
    *(_DWORD *)(a2 + 84) = v11;
  }
  if ( a3 )
    *(_QWORD *)(a2 + 112) = 0LL;
  else
    *(_QWORD *)(a2 + 112) = TcpCaptureTcbInput(a1);
  for ( i = 0; i < 5; ++i )
  {
    v13 = i;
    result = v13 & 0x7F;
    *(_DWORD *)(a1 + 4 * result + 732) = 0;
  }
  return result;
}
