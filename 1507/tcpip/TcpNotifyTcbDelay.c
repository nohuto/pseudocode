/*
 * XREFs of TcpNotifyTcbDelay @ 0x1C0046AB8
 * Callers:
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C0070E14 (TcpTryToEnterBHMode.c)
 *     InetSetPathConnectionFailedAf @ 0x1C00A26A0 (InetSetPathConnectionFailedAf.c)
 *     InetSetPathBHConfirmationAf @ 0x1C00A69CC (InetSetPathBHConfirmationAf.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00B39B8 (TcpExitBHModeDuetoAckRcved.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C017339C (WPP_SF_q.c)
 */

void __fastcall TcpNotifyTcbDelay(_DWORD *SpinLock)
{
  int v1; // eax
  int v3; // ecx
  bool v4; // bp
  bool v5; // r14
  char v6; // di
  char v7; // r15
  unsigned int v8; // eax
  _DWORD *v9; // rdx
  KSPIN_LOCK v10; // rsi
  int v11; // r13d
  unsigned __int8 v12; // r12
  KSPIN_LOCK v13; // rcx
  unsigned __int8 v14; // al
  unsigned __int8 v15; // al
  char v16; // bp
  __int64 v17; // rax
  KSPIN_LOCK v18; // r15
  KSPIN_LOCK v19; // r13
  __int64 v20; // rax
  __int16 v21; // ax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // [rsp+20h] [rbp-A8h]
  __int64 v25; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD v26[12]; // [rsp+30h] [rbp-98h] BYREF

  v1 = SpinLock[29];
  v3 = SpinLock[145];
  v4 = (v1 & 0x80000) != 0;
  v5 = (v1 & 0x100000) != 0;
  v6 = 0;
  if ( (v3 & 0x400000) == 0 || (v7 = 1, v1 >= 0) )
    v7 = 0;
  v8 = v1 & 0xFFE7FFFF;
  SpinLock[29] = v8;
  if ( (v8 & 0x40000) != 0 )
  {
    SpinLock[29] = v8 & 0xFFFBFFFF;
    if ( (v3 & 0x2000) != 0 )
    {
      if ( *((_BYTE *)SpinLock + 566) )
        v17 = (unsigned int)SpinLock[40];
      else
        v17 = (unsigned int)TcpBackLogRange[*((unsigned __int8 *)SpinLock + 165)];
    }
    else
    {
      v17 = 0x10000LL;
    }
    v25 = v17;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    (*(void (__fastcall **)(KSPIN_LOCK, __int64 *))(*((_QWORD *)SpinLock + 11) + 24LL))(
      *((_QWORD *)SpinLock + 12),
      &v25);
    if ( !v4 && !v5 )
      return;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[29] & 4) == 0 )
    {
LABEL_7:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      return;
    }
  }
  if ( !v4 && !v5 && !v7 )
    goto LABEL_7;
  v9 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v9[7] != SpinLock[163] || v9[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v9 + 8LL) + 4LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock);
  v10 = *((_QWORD *)SpinLock + 82);
  v11 = SpinLock[27];
  v12 = *((_BYTE *)SpinLock + 528);
  v24 = v11;
  if ( v10 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(v10);
  if ( v7 == 1 )
    SpinLock[29] &= ~0x80000000;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( v10 )
  {
    if ( v7 )
    {
      v18 = *((_QWORD *)SpinLock + 3);
      v19 = *((_QWORD *)SpinLock + 2);
      memset(v26, 0, 88);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_d00fd477318678c883af9c7c0276d670_Traceguids, v18);
      }
      v20 = *(_QWORD *)(v19 + 48);
      v26[0] = v18;
      v26[1] = v10;
      LODWORD(v26[2]) = 8;
      (*(void (__fastcall **)(_QWORD *))(v20 + 96))(v26);
      if ( (SpinLock[30] & 0x800) != 0 && *((_BYTE *)SpinLock + 173) == 1 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        TcpExitBHModeDuetoAckRcved(SpinLock, v22, v23);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      v11 = v24;
    }
    if ( v4 )
    {
      v13 = *((_QWORD *)SpinLock + 79);
      if ( (*(_DWORD *)(v13 + 36) & 0x20000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v13 + 36), 0xFFFDFFFF);
        *(_DWORD *)(v13 + 424) = 0;
      }
      (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 144LL))(
        *((_QWORD *)SpinLock + 3),
        v10);
    }
    if ( !v5 )
      goto LABEL_21;
    if ( v11 < 4 )
      v14 = *((_BYTE *)SpinLock + 565);
    else
      v14 = *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 163LL) >> 1;
    if ( v12 == 1 )
    {
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v10);
      goto LABEL_27;
    }
    if ( v12 < v14 )
    {
LABEL_27:
      if ( v11 < 4 )
        InetSetPathConnectionFailedAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v10);
LABEL_21:
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v10);
      return;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *(_BYTE *)(*((_QWORD *)SpinLock + 2) + 159LL) && (int)SpinLock[27] >= 4 )
    {
      v15 = *((_BYTE *)SpinLock + 173);
      if ( v15 )
      {
        if ( v15 <= 2u )
        {
          if ( v15 == 1 )
            --*((_BYTE *)SpinLock + 528);
          *((_BYTE *)SpinLock + 173) = v15 + 1;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
          goto LABEL_27;
        }
        v21 = *((_WORD *)SpinLock + 60);
        if ( (v21 & 0x800) != 0 )
        {
          v6 = 1;
          *((_WORD *)SpinLock + 60) = v21 & 0xF7FF;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        if ( v6 == 1 )
          InetSetPathBHConfirmationAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 3), v10);
LABEL_38:
        (*(void (__fastcall **)(KSPIN_LOCK, KSPIN_LOCK, KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL)
                                                                   + 136LL))(
          *((_QWORD *)SpinLock + 3),
          v10,
          *((_QWORD *)SpinLock + 79));
        goto LABEL_27;
      }
      if ( (SpinLock[30] & 0x800) != 0 )
      {
        v16 = 0;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_456b018cda40090c78d12e6a2d65969c_Traceguids);
        }
      }
      else
      {
        v16 = TcpTryToEnterBHMode(SpinLock);
      }
    }
    else
    {
      v16 = 0;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v16 )
      goto LABEL_27;
    goto LABEL_38;
  }
}
