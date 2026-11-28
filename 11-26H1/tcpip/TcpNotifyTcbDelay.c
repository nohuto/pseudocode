/*
 * XREFs of TcpNotifyTcbDelay @ 0x14004F870
 * Callers:
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     InetSetPathBHConfirmationAf @ 0x14004E608 (InetSetPathBHConfirmationAf.c)
 *     IppSuspectNeighborReachability @ 0x14004E6D4 (IppSuspectNeighborReachability.c)
 *     InetSetPathConnectionFailedAf @ 0x14004E80C (InetSetPathConnectionFailedAf.c)
 *     TcpNotifyBacklogChangeSend @ 0x14004F820 (TcpNotifyBacklogChangeSend.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x14004FBB8 (WfpTlShimInspectTcpConfirmReachability.c)
 *     IpNlpConfirmForwardReachability @ 0x14004FBE0 (IpNlpConfirmForwardReachability.c)
 *     IpNlpReferenceNextHop @ 0x140050270 (IpNlpReferenceNextHop.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     TcpCheckBHMode @ 0x1400E21D8 (TcpCheckBHMode.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1400E3A9C (TcpExitBHModeDuetoAckRcved.c)
 *     IpNlpSuspectPathReachability @ 0x14012A2B0 (IpNlpSuspectPathReachability.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock)
{
  int v2; // ecx
  int v3; // edi
  int v4; // esi
  bool v5; // r14
  _DWORD *v6; // rdx
  volatile signed __int64 *v7; // rbp
  unsigned __int8 v8; // r15
  int v9; // r12d
  void (__fastcall *v10)(KSPIN_LOCK); // rax
  KSPIN_LOCK v11; // rcx
  KSPIN_LOCK v12; // rcx
  void (__fastcall *v13)(KSPIN_LOCK, volatile signed __int64 *); // rax
  void (__fastcall *v14)(volatile signed __int64 *); // rax
  unsigned __int8 v15; // di
  __int64 (__fastcall *v16)(); // rax
  KSPIN_LOCK v17; // rcx
  void (__fastcall *v18)(KSPIN_LOCK, volatile signed __int64 *); // rax

  v2 = SpinLock[30];
  v3 = v2 & 0x10000;
  v4 = v2 & 0x20000;
  v5 = (SpinLock[202] & 0x10000) != 0 && (v2 & 0x2000000) != 0;
  SpinLock[30] = v2 & 0xFFFCFFFF;
  if ( (v2 & 0x8000) != 0 )
  {
    TcpNotifyBacklogChangeSend((KSPIN_LOCK *)SpinLock);
    if ( !v3 && !v4 )
      return;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[30] & 2) == 0 )
    {
LABEL_26:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v3 && !v4 && !v5 )
    goto LABEL_26;
  v6 = (_DWORD *)*((_QWORD *)SpinLock + 4);
  if ( v6[7] != SpinLock[46] || v6[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v6 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  v7 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
  v8 = *((_BYTE *)SpinLock + 752);
  v9 = SpinLock[28];
  if ( !v7 || *((_WORD *)SpinLock + 406) )
  {
    v7 = 0LL;
  }
  else
  {
    v10 = *(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 120LL);
    v11 = *((_QWORD *)SpinLock + 115);
    if ( (char *)v10 == (char *)IpNlpReferenceNextHop )
      IpNlpReferenceNextHop(v11);
    else
      v10(v11);
  }
  if ( v5 )
    SpinLock[30] &= ~0x2000000u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v7 )
  {
    if ( v5 )
    {
      InetSetPathBHConfirmationAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 4), (__int64)v7);
      if ( (SpinLock[31] & 0x200) != 0 && *((_BYTE *)SpinLock + 181) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( v3 )
    {
      WfpTlShimInspectTcpConfirmReachability(*((_QWORD *)SpinLock + 113));
      v12 = *((_QWORD *)SpinLock + 4);
      v13 = *(void (__fastcall **)(KSPIN_LOCK, volatile signed __int64 *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL)
                                                                         + 112LL);
      if ( (char *)v13 == (char *)IpNlpConfirmForwardReachability )
        IpNlpConfirmForwardReachability(v12, v7);
      else
        v13(v12, v7);
    }
    if ( v4 )
    {
      if ( v9 < 4 )
        v15 = *((_BYTE *)SpinLock + 789);
      else
        v15 = *(_BYTE *)(*((_QWORD *)SpinLock + 3) + 163LL) >> 1;
      if ( v8 == 1 )
      {
        v16 = *(__int64 (__fastcall **)())(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 96LL);
        if ( v16 == IpNlpSuspectNeighborReachability )
          IppSuspectNeighborReachability((__int64)v7);
        else
          ((void (__fastcall *)(volatile signed __int64 *))v16)(v7);
      }
      else if ( v8 >= v15 && !(unsigned __int8)TcpCheckBHMode((PKSPIN_LOCK)SpinLock) && v8 == v15 )
      {
        v17 = *((_QWORD *)SpinLock + 4);
        v18 = *(void (__fastcall **)(KSPIN_LOCK, volatile signed __int64 *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL)
                                                                           + 104LL);
        if ( (char *)v18 == (char *)IpNlpSuspectPathReachability )
          IpNlpSuspectPathReachability(v17, v7);
        else
          v18(v17, v7);
      }
      if ( v9 < 4 )
        InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 4), (__int64)v7);
    }
    v14 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 128LL);
    if ( v14 == IpNlpDereferenceNextHop )
      IpNlpDereferenceNextHop(v7);
    else
      v14(v7);
  }
}
