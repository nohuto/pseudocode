/*
 * XREFs of InetReferencePathAf
 * Callers:
 *     RawDeliverDatagrams
 *     RawSendMessages
 *     UdpDeliverDatagrams
 * Callees:
 *     _guard_dispatch_icall
 *     IppJoinPath
 *     memset
 */

__int64 __fastcall InetReferencePathAf(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 (__fastcall *v6)(); // rax
  _QWORD v8[21]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v8, 0, 0xA0uLL);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(__int64 **)(a1 + 40);
  v8[15] = a2;
  v6 = *(__int64 (__fastcall **)())(v4 + 64);
  if ( v6 == IpNlpJoinPath )
  {
    if ( a2 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 88)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *(_DWORD *)(a2 + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    }
    else
    {
      IppJoinPath(*v5, (__int64)v8);
    }
  }
  else
  {
    ((void (__fastcall *)(__int64 *, _QWORD *))v6)(v5, v8);
  }
  return v8[15];
}
