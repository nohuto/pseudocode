/*
 * XREFs of IppFindNlExtensionHeaderClient
 * Callers:
 *     Ipv6pReceiveFragment
 * Callees:
 *     IppIsUdpEspPacket
 */

void *__fastcall IppFindNlExtensionHeaderClient(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdi
  void *result; // rax
  _BYTE *v8; // rcx

  v4 = a2;
  if ( a2 == 17 && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2 && IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)) )
  {
    result = &IpUdpEspDemux;
    v8 = &unk_14021D930;
  }
  else
  {
    result = (void *)(a1 + 504 + 72 * v4);
    v8 = (_BYTE *)(a1 + 8 * (9 * v4 + 69));
  }
  if ( !*v8 )
  {
    result = 0LL;
  }
  *a4 = result;
  return result;
}
