/*
 * XREFs of IppFindNlClient @ 0x1400B3EA0
 * Callers:
 *     Icmpv6pHandleError @ 0x1400B2980 (Icmpv6pHandleError.c)
 * Callees:
 *     IppIsUdpEspPacket @ 0x1400B3920 (IppIsUdpEspPacket.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

__int64 (__fastcall **__fastcall IppFindNlClient(__int64 a1, int a2, __int64 a3, _QWORD *a4))()
{
  __int64 v4; // rdi
  void *v7; // r8
  __int64 (__fastcall **result)(); // rax
  void *v9; // rcx

  v4 = a2;
  if ( a2 == 17 && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2 && IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)) )
  {
    v7 = &IpUdpEspDemux;
    result = off_14021D908;
    v9 = &unk_14021D934;
  }
  else
  {
    v7 = (void *)(a1 + 504 + 72 * v4);
    result = (__int64 (__fastcall **)())(a1 + 512 + 72 * v4);
    v9 = (void *)(a1 + 72 * v4 + 556);
  }
  if ( !*result )
  {
    result = (__int64 (__fastcall **)())RoReferenceEx(v9);
    if ( !(_BYTE)result )
      v7 = 0LL;
  }
  *a4 = v7;
  return result;
}
