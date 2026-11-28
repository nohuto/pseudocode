/*
 * XREFs of UdpOffloadWorkQueueRoutine @ 0x14016BA70
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceOffloadInterface @ 0x14012C1A4 (UdpDereferenceOffloadInterface.c)
 *     UdpDereferenceOffloadAfInfo @ 0x140133EE8 (UdpDereferenceOffloadAfInfo.c)
 *     UdpOffloadSendUroOid @ 0x14016B8AC (UdpOffloadSendUroOid.c)
 */

void __fastcall UdpOffloadWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rbx
  volatile signed __int64 *v3; // rdi
  KIRQL v4; // al

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1;
      v3 = v1 - 2;
      v4 = KeAcquireSpinLockRaiseToDpc(&qword_140230868);
      v1 = (_QWORD *)*v1;
      *((_BYTE *)v2 + 71) = 0;
      LOBYTE(v2) = *((_BYTE *)v2 + 72);
      KeReleaseSpinLock(&qword_140230868, v4);
      UdpOffloadSendUroOid((__int64)v3, (unsigned __int8)v2);
      UdpDereferenceOffloadAfInfo((__int64)v3);
      UdpDereferenceOffloadInterface(v3);
    }
    while ( v1 );
  }
}
