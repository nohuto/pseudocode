/*
 * XREFs of InetWakeIsValidWakePort @ 0x14012B928
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x14012B8D0 (TcpNlClientIndicateWakeEvent.c)
 *     UdpNlClientIndicateWakeEvent @ 0x14012F850 (UdpNlClientIndicateWakeEvent.c)
 * Callees:
 *     <none>
 */

bool __fastcall InetWakeIsValidWakePort(__int16 a1, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  KSPIN_LOCK *v5; // r8
  KSPIN_LOCK *v6; // rbx

  v4 = KeAcquireSpinLockRaiseToDpc(a2);
  v5 = a2 + 2;
  v6 = 0LL;
  while ( 1 )
  {
    v5 = (KSPIN_LOCK *)*v5;
    if ( v5 == a2 + 2 )
      break;
    if ( a1 == *((_WORD *)v5 + 14) )
    {
      v6 = v5;
      break;
    }
  }
  KeReleaseSpinLock(a2, v4);
  return v6 != 0LL;
}
