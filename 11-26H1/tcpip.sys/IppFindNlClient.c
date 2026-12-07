/*
 * XREFs of IppFindNlClient
 * Callers:
 *     Icmpv6pHandleError
 * Callees:
 *     IppIsUdpEspPacket
 *     RoReferenceEx
 */

char __fastcall IppFindNlClient(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdi
  void *v7; // r8
  __int64 (__fastcall **v8)(); // rax
  volatile signed __int32 *v9; // rcx

  v4 = (int)a2;
  if ( (_DWORD)a2 == 17 && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2 && IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)) )
  {
    v7 = &IpUdpEspDemux;
    v8 = off_14021D908;
    v9 = (volatile signed __int32 *)&unk_14021D934;
  }
  else
  {
    v7 = (void *)(a1 + 504 + 72 * v4);
    v8 = (__int64 (__fastcall **)())(a1 + 512 + 72 * v4);
    v9 = (volatile signed __int32 *)(a1 + 72 * v4 + 556);
  }
  if ( !*v8 )
  {
    LOBYTE(v8) = RoReferenceEx(v9, a2, v7);
    if ( !(_BYTE)v8 )
    {
      v7 = 0LL;
    }
  }
  *a4 = v7;
  return (char)v8;
}
