/*
 * XREFs of IppTraceDisconnectInterface
 * Callers:
 *     IpSetAllDisconnectInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceDisconnectInterface(__int64 a1, char a2, char a3)
{
  ADDRESS_FAMILY v6; // bp
  UCHAR v7; // al
  _DWORD *v8; // r10
  __int64 v9; // r11
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  sockaddr a[8]; // [rsp+50h] [rbp-B8h] BYREF

  if ( (unk_140236829 & 1) != 0 )
  {
    memset(a, 0, sizeof(a));
    v6 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v6, a, **(const void ***)(a1 + 16), scopeid_unspecified, 0);
    if ( (unk_140236829 & 1) != 0 )
    {
      v7 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qqqq_EtwWriteTransfer(v11, v10, v12, v7, (__int64)a, *(_DWORD *)(v9 + 8), *v8, a2, a3);
    }
  }
}
