/*
 * XREFs of TcpNotifyTcbDelay
 * Callers:
 *     TcpFlushDelay
 * Callees:
 *     _guard_dispatch_icall
 *     InetSetPathBHConfirmationAf
 *     InetSetPathConnectionFailedAf
 *     IpNlpConfirmForwardReachability
 *     IpNlpDereferenceNextHop
 *     IpNlpReferenceNextHop
 *     IpNlpSuspectPathReachability
 *     IppSuspectNeighborReachability
 *     TcpCheckBHMode
 *     TcpExitBHModeDuetoAckRcved
 *     TcpNotifyBacklogChangeSend
 *     TcpUpdatePathInfoTcb
 *     WfpTlShimInspectTcpConfirmReachability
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
  __int64 (__fastcall *v10)(unsigned int *); // rax
  unsigned int *v11; // rcx
  __int64 *v12; // rcx
  void (__fastcall *v13)(__int64 *, __int64); // rax
  void (__fastcall *v14)(volatile signed __int64 *); // rax
  unsigned __int8 v15; // di
  __int64 (__fastcall *v16)(); // rax
  __int64 v17; // rcx
  void (__fastcall *v18)(__int64, __int64); // rax

  v2 = SpinLock[30];
  v3 = v2 & 0x10000;
  v4 = v2 & 0x20000;
  v5 = (SpinLock[202] & 0x10000) != 0 && (v2 & 0x2000000) != 0;
  SpinLock[30] = v2 & 0xFFFCFFFF;
  if ( (v2 & 0x8000) != 0 )
  {
    TcpNotifyBacklogChangeSend((KSPIN_LOCK *)SpinLock);
    if ( !v3 && !v4 )
    {
      return;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[30] & 2) == 0 )
    {
LABEL_26:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v3 && !v4 && !v5 )
  {
    goto LABEL_26;
  }
  v6 = (_DWORD *)*((_QWORD *)SpinLock + 4);
  if ( v6[7] != SpinLock[46] || v6[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v6 + 8LL) + 20LL) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
  v7 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
  v8 = *((_BYTE *)SpinLock + 752);
  v9 = SpinLock[28];
  if ( !v7 || *((_WORD *)SpinLock + 406) )
  {
    v7 = 0LL;
  }
  else
  {
    v10 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 120LL);
    v11 = (unsigned int *)*((_QWORD *)SpinLock + 115);
    if ( v10 == IpNlpReferenceNextHop )
    {
      IpNlpReferenceNextHop(v11);
    }
    else
    {
      v10(v11);
    }
  }
  if ( v5 )
  {
    SpinLock[30] &= ~0x2000000u;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v7 )
  {
    if ( v5 )
    {
      InetSetPathBHConfirmationAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 4), (__int64)v7);
      if ( (SpinLock[31] & 0x200) != 0 && *((_BYTE *)SpinLock + 181) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved((__int64)SpinLock);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    if ( v3 )
    {
      WfpTlShimInspectTcpConfirmReachability(*((_QWORD *)SpinLock + 113));
      v12 = (__int64 *)*((_QWORD *)SpinLock + 4);
      v13 = *(void (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 112LL);
      if ( v13 == IpNlpConfirmForwardReachability )
      {
        IpNlpConfirmForwardReachability(v12, (__int64)v7);
      }
      else
      {
        v13(v12, (__int64)v7);
      }
    }
    if ( v4 )
    {
      if ( v9 < 4 )
      {
        v15 = *((_BYTE *)SpinLock + 789);
      }
      else
      {
        v15 = *(_BYTE *)(*((_QWORD *)SpinLock + 3) + 163LL) >> 1;
      }
      if ( v8 == 1 )
      {
        v16 = *(__int64 (__fastcall **)())(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 96LL);
        if ( v16 == IpNlpSuspectNeighborReachability )
        {
          IppSuspectNeighborReachability((__int64)v7);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int64 *))v16)(v7);
        }
      }
      else if ( v8 >= v15 && !TcpCheckBHMode((__int64)SpinLock, (__int64)v7) && v8 == v15 )
      {
        v17 = *((_QWORD *)SpinLock + 4);
        v18 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 104LL);
        if ( v18 == IpNlpSuspectPathReachability )
        {
          IpNlpSuspectPathReachability(v17, (__int64)v7);
        }
        else
        {
          v18(v17, (__int64)v7);
        }
      }
      if ( v9 < 4 )
      {
        InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 4), (__int64)v7);
      }
    }
    v14 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 48LL) + 128LL);
    if ( v14 == IpNlpDereferenceNextHop )
    {
      IpNlpDereferenceNextHop(v7);
    }
    else
    {
      v14(v7);
    }
  }
}
