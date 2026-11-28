/*
 * XREFs of TcpMppQuerySynDropRate @ 0x1400D4D90
 * Callers:
 *     TcpReceive @ 0x1400D4924 (TcpReceive.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 */

__int64 __fastcall TcpMppQuerySynDropRate(__int64 a1, signed __int32 *a2, _DWORD *a3, int a4)
{
  __int16 v8; // di
  int v9; // esi
  __int64 result; // rax
  int v11; // r12d
  int v12; // ebp
  signed int ActiveProcessorCount; // r13d
  signed int i; // ebp
  signed __int32 v15; // ecx
  signed __int32 v16; // eax
  int v17; // edx

  v8 = 0;
  v9 = 1;
  if ( KeReadStateEvent(HighNonPagedPoolEvent) )
  {
    if ( !HIWORD(*(_DWORD *)a1) )
    {
      *a3 = 0;
      goto LABEL_4;
    }
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  if ( (*(_DWORD *)a1 & 1) != v11 && !v11 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_a328bc51135131ac96c06331aaa1d123_Traceguids, 0LL);
    }
    v12 = a4 + 10;
    if ( v12 )
      v9 = v12;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    for ( i = 0; i < ActiveProcessorCount; ++i )
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * (unsigned int)i, v9);
  }
  do
  {
    v15 = *a2;
    v16 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_140235A00, 0);
    *a2 = v16;
    v17 = TcpMpcb[2 * (v16 & 1) + 1];
    *a3 = v17;
  }
  while ( v15 != *a2 );
  v8 = v17;
  v9 = v11;
LABEL_4:
  *(_WORD *)(a1 + 2) = v8;
  result = v9 | *(_DWORD *)a1 & 0xFFFFFFFE;
  *(_DWORD *)a1 = result;
  return result;
}
