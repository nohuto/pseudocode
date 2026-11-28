/*
 * XREFs of TcpCheckBHMode @ 0x1400E21D8
 * Callers:
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 * Callees:
 *     InetSetPathBHConfirmationAf @ 0x14004E608 (InetSetPathBHConfirmationAf.c)
 *     TcpTryToEnterBHMode @ 0x1400E22FC (TcpTryToEnterBHMode.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 */

char __fastcall TcpCheckBHMode(PKSPIN_LOCK SpinLock, __int64 a2)
{
  char v4; // di
  unsigned __int8 v6; // al
  int v7; // eax
  char v8; // si

  KeAcquireSpinLockAtDpcLevel(SpinLock);
  if ( !*(_BYTE *)(SpinLock[3] + 159) || *((int *)SpinLock + 28) < 4 )
  {
    v4 = 0;
LABEL_4:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return v4;
  }
  v6 = *((_BYTE *)SpinLock + 181);
  if ( !v6 )
  {
    if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 )
    {
      v4 = 0;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids);
      }
    }
    else
    {
      v4 = TcpTryToEnterBHMode(SpinLock);
    }
    goto LABEL_4;
  }
  if ( v6 <= 2u )
  {
    if ( v6 == 1 )
      --*((_BYTE *)SpinLock + 752);
    v4 = 1;
    *((_BYTE *)SpinLock + 181) = v6 + 1;
    goto LABEL_4;
  }
  v7 = *((_DWORD *)SpinLock + 31);
  v4 = 0;
  if ( (v7 & 0x200) != 0 )
  {
    v8 = 1;
    *((_DWORD *)SpinLock + 31) = v7 & 0xFFFFFDFF;
  }
  else
  {
    v8 = 0;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( v8 == 1 )
    InetSetPathBHConfirmationAf(SpinLock[3], SpinLock[4], a2);
  return v4;
}
