/*
 * XREFs of TcpRecomputeMss @ 0x1400E3260
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1400E22FC (TcpTryToEnterBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x140163E00 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 * Callees:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 */

__int64 __fastcall TcpRecomputeMss(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  __int16 v6; // cx
  int v7; // ecx
  int v8; // r8d
  unsigned int v9; // ecx
  __int64 result; // rax
  unsigned int v11; // r8d
  __int64 v12; // rcx
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v4 = *(unsigned __int16 *)(a1 + 174);
  if ( (_WORD)v4 && (unsigned __int16)(v4 + 20) >= (unsigned __int16)v4 && v4 + 20 >= (unsigned __int64)a3 )
  {
    v5 = v4 - a3 + 20;
    if ( a2 < v5 )
      LODWORD(v5) = a2;
    a2 = v5;
    v13 = v5;
  }
  v6 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  if ( v6 == 2 )
  {
    v7 = 0;
LABEL_9:
    IpSecLookupApplicableOverheadToTcpConnection(
      v7,
      a2,
      *(_QWORD *)(a1 + 32),
      a1 + 116,
      *(_QWORD *)(a1 + 904),
      a2,
      (__int64)&v13);
    a2 = v13;
    goto LABEL_10;
  }
  if ( v6 == 23 )
  {
    v7 = 41;
    goto LABEL_9;
  }
LABEL_10:
  v8 = 1240;
  if ( (*(_BYTE *)(a1 + 795) & 2) == 0 || !a2 )
  {
    a2 = 1240;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) != 23 )
      a2 = 556;
  }
  v9 = 32;
  result = 20LL;
  if ( (*(_BYTE *)(a1 + 793) & 4) == 0 )
    v9 = 20;
  if ( a2 <= v9 )
  {
    result = *(_QWORD *)(a1 + 24);
    if ( *(_WORD *)(result + 24) != 23 )
      v8 = 556;
  }
  else
  {
    v8 = a2;
  }
  v11 = v8 - v9;
  *(_DWORD *)(a1 + 176) = v11;
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    if ( *(_DWORD *)(v12 + 116) < v11 )
      *(_DWORD *)(v12 + 116) = v11;
    result = *(unsigned int *)(a1 + 176);
    if ( *(_DWORD *)(v12 + 120) > (unsigned int)result )
      *(_DWORD *)(v12 + 120) = result;
  }
  return result;
}
