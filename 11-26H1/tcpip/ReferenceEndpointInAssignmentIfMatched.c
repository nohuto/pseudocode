/*
 * XREFs of ReferenceEndpointInAssignmentIfMatched @ 0x1400E1780
 * Callers:
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     InetLookupPortEndpoint @ 0x140025630 (InetLookupPortEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

_BOOL8 __fastcall ReferenceEndpointInAssignmentIfMatched(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  _BOOL8 result; // rax
  unsigned __int8 v6; // bl
  unsigned __int64 v10; // rdi
  __int64 v11; // rax
  __int16 v12; // [rsp+78h] [rbp+10h] BYREF

  result = 0LL;
  v6 = a2 & 3;
  v12 = 0;
  if ( !a2 || v6 )
  {
    v10 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    v11 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(a1 + 112))(
            a2 & 0xFFFFFFFFFFFFFFFCuLL,
            v6,
            &v12);
    return v11 != -1
        && (!v12 || v12 == *(_WORD *)(a3 + 24))
        && (!v11 || v11 == *(_QWORD *)(a4 + 16))
        && a5 == v6
        && (*(_DWORD *)(v10 + 16) & 2) == 0
        && (*(unsigned __int8 (__fastcall **)(unsigned __int64, _QWORD, __int64, __int64, _QWORD))(a1 + 128))(
             v10,
             v6,
             a3,
             a4,
             0LL) != 0;
  }
  return result;
}
