/*
 * XREFs of IppInitializeIpnLockedSet @ 0x14018A9E8
 * Callers:
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeIpnLockedSet(_DWORD *SpinLock, int a2)
{
  unsigned int v3; // r8d
  bool v4; // cf
  __int64 v5; // r8
  __int64 result; // rax
  PKSPIN_LOCK v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = (PKSPIN_LOCK)(SpinLock + 4);
  v3 = 8 * a2;
  if ( IppDefaultMemoryLimitOfBuffers / 0xA8u && v3 > IppDefaultMemoryLimitOfBuffers / 0xA8u )
    v3 = IppDefaultMemoryLimitOfBuffers / 0xA8u;
  v4 = TcpipIsServerSKU != 0;
  SpinLock[23] = v3;
  SpinLock[22] = 0;
  if ( (unsigned __int8)RtlCreateHashTableEx(&v7, v4 ? 256 : 128, 0LL, 0LL) )
  {
    *((_QWORD *)SpinLock + 8) = SpinLock + 14;
    *((_QWORD *)SpinLock + 7) = SpinLock + 14;
    *((_QWORD *)SpinLock + 10) = SpinLock + 18;
    *((_QWORD *)SpinLock + 9) = SpinLock + 18;
    KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
    result = 0LL;
    SpinLock[2] = 0;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"neighbor set (IPNG)");
    return 3221225626LL;
  }
  return result;
}
