/*
 * XREFs of TcpRestartTcbSend @ 0x1C011AFD4
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpUpdateTcbSend @ 0x1C0001A5C (TcpUpdateTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpAllocateRecoveryTcb @ 0x1C00762B8 (TcpAllocateRecoveryTcb.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C00B2A14 (TcpComputeProbeRtoTcbSend.c)
 *     TcpCanRetransmitTcbSend @ 0x1C011A750 (TcpCanRetransmitTcbSend.c)
 *     TcpCanTcbSend @ 0x1C011A790 (TcpCanTcbSend.c)
 */

char __fastcall TcpRestartTcbSend(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  unsigned int LockArray_high; // ebp
  char v9; // r14
  unsigned __int64 MicrosecondCount; // rax
  __int64 **v11; // r8
  unsigned __int64 v12; // rdi
  __int64 v13; // r9
  int v14; // edx
  int v15; // edx
  unsigned __int8 v16; // al
  _DWORD *v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  *(_QWORD *)(a1 + 264) = 0LL;
  v11 = *(__int64 ***)(a1 + 272);
  v12 = MicrosecondCount / 0x3E8;
  if ( v11 )
  {
    v13 = 0LL;
    do
    {
      v13 += (__int64)v11[3];
      *(_QWORD *)(a1 + 264) = v13;
      if ( ((_DWORD)v11[9] & 2) != 0 )
      {
        v14 = v13 + *(_DWORD *)(a1 + 124) - (*(_BYTE *)(a1 + 569) & 1);
        *(_DWORD *)(a1 + 116) |= 0x1000u;
        *(_DWORD *)(a1 + 136) = v14;
      }
      v11 = (__int64 **)*v11;
    }
    while ( v11 );
  }
  TcpUpdateTcbSend(a1, *(_DWORD *)(a1 + 128));
  v15 = *(_DWORD *)(a1 + 132);
  if ( (unsigned __int64)(unsigned int)(v15 - *(_DWORD *)(a1 + 124)) > *(_QWORD *)(a1 + 264) )
    *(_WORD *)(a1 + 120) |= 4u;
  v16 = *(_BYTE *)(a1 + 164);
  if ( v16 >= 3u )
  {
    *(_BYTE *)(a1 + 164) = 0;
    *(_DWORD *)(a1 + 648) = v15 - 1;
    *(_WORD *)(a1 + 120) &= ~0x80u;
    if ( TcpAllocateRecoveryTcb(a1) )
      **(_DWORD **)(a1 + 688) = *(_DWORD *)(a1 + 132);
  }
  else
  {
    if ( v16 )
      *(_WORD *)(a1 + 120) |= 0x80u;
    v17 = *(_DWORD **)(a1 + 688);
    if ( v17 )
      *v17 = v15;
  }
  if ( (*(_BYTE *)(a1 + 568) & 4) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 688);
    if ( v18 )
      *(_DWORD *)(v18 + 44) = *(_DWORD *)(a1 + 124);
  }
  if ( (*(_BYTE *)(a1 + 552) & 8) != 0 )
  {
    v19 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 132);
    v20 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL);
    if ( *(_DWORD *)(v20 + 4) < v19 )
      *(_DWORD *)(v20 + 4) = v19;
  }
  if ( *(_BYTE *)(a1 + 530) || *(_BYTE *)(a1 + 528) )
  {
    *(_DWORD *)(a1 + 116) |= 0x100000u;
    TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
  }
  if ( TcpCanTcbSend(a1) )
  {
    if ( !TcpCanRetransmitTcbSend(a1, a2) )
      return 1;
    if ( *(_DWORD *)(a1 + 152) )
    {
      if ( a2 )
      {
        if ( a2 == -1 )
          goto LABEL_38;
        *(_DWORD *)(a1 + 524) += a2;
        goto LABEL_36;
      }
    }
    else
    {
      *(_WORD *)(a1 + 120) |= 0x20u;
      if ( a2 )
      {
        if ( a2 == -1 )
        {
          if ( !*(_QWORD *)(a1 + 264) )
            goto LABEL_38;
          v23 = (unsigned int)TcpComputeProbeRtoTcbSend(v21);
          v21 = a1;
          goto LABEL_37;
        }
LABEL_36:
        v23 = a2;
LABEL_37:
        TcpStartTimerTcbAndTraceInternal(v21, 0, v23, v12, LockArray_high, 0);
        goto LABEL_38;
      }
    }
    v9 = 1;
  }
LABEL_38:
  if ( (*(_BYTE *)(a1 + 569) & 8) != 0 )
  {
    if ( a4 )
    {
      v24 = *(unsigned int *)(a1 + 540);
      *(_BYTE *)(a1 + 530) = 0;
LABEL_44:
      TcpStartTimerTcbAndTraceInternal(a1, 4, v24, v12, LockArray_high, 4);
      goto LABEL_45;
    }
    if ( *(_BYTE *)(a1 + 530) > 0xAu )
      return 1;
    if ( a3 != -1 )
    {
      v24 = a3;
      goto LABEL_44;
    }
  }
LABEL_45:
  if ( v9 )
  {
    TcpStartTimerTcbAndTraceInternal(a1, 0, 0LL, v12, LockArray_high, 0);
  }
  else if ( ((*(_DWORD *)(a1 + 108) - 5) & 0xFFFFFFFB) == 0
         || (v25 = *(_QWORD *)(a1 + 272)) != 0
         && ((v26 = *(_DWORD *)(a1 + 124), v26 == *(_DWORD *)(a1 + 128))
          || v25 == *(_QWORD *)(a1 + 280)
          || (*(_BYTE *)(a1 + 568) & 0x40) != 0
          || (v27 = *(_QWORD *)(a1 + 288)) != 0 && (*(_DWORD *)(v27 + 72) & 4) != 0
          || *(unsigned int *)(a1 + 168) <= *(_QWORD *)(a1 + 264)
                                          - (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 132) - v26)) )
  {
    *(_DWORD *)(a1 + 116) |= 0x10000u;
    TcpTcbDelay(a1, LockArray_high);
  }
  return 0;
}
