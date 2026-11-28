/*
 * XREFs of UdpOffloadDeleteInterface @ 0x140135E4C
 * Callers:
 *     UdpNlClientDeleteInterface @ 0x140135E30 (UdpNlClientDeleteInterface.c)
 * Callees:
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012E960 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 *     UdpDereferenceOffloadAfInfo @ 0x140133EE8 (UdpDereferenceOffloadAfInfo.c)
 */

void __fastcall UdpOffloadDeleteInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  KIRQL v3; // di
  __int64 v4; // rdx
  _QWORD *v5; // rax

  v2 = *(_QWORD *)(a2 + 32);
  if ( v2 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&qword_140230868);
    if ( *(_BYTE *)(v2 + 91) )
    {
      if ( !--dword_14022D3B0 )
        UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(0x26u);
    }
    *(_BYTE *)(v2 + 88) = 0;
    *(_DWORD *)(v2 + 76) = 34;
    *(_BYTE *)(v2 + 90) = 1;
    v4 = *(_QWORD *)v2;
    if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || (v5 = *(_QWORD **)(v2 + 8), *v5 != v2) )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    KeReleaseSpinLock(&qword_140230868, v3);
    UdpDereferenceOffloadAfInfo(v2);
  }
}
