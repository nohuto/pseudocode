/*
 * XREFs of IppTraceDadStateChangeEvent
 * Callers:
 *     IppCreateLocalAddress
 *     IppDadComplete
 *     IppDadFailed
 *     IppHandleAddressLifetimeTimeout
 *     IppRestartDad
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0qqqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceDadStateChangeEvent(__int64 a1, char a2, char a3, char a4)
{
  ADDRESS_FAMILY v8; // r14
  UCHAR v9; // al
  _DWORD *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  sockaddr a[8]; // [rsp+50h] [rbp-A8h] BYREF

  memset(a, 0, sizeof(a));
  if ( (unk_140236824 & 0x20) != 0 )
  {
    v8 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v8, a, **(const void ***)(a1 + 16), scopeid_unspecified, 0);
    if ( (unk_140236824 & 0x20) != 0 )
    {
      v9 = SOCKADDR_SIZE(v8);
      McTemplateK0qbr0qqqqq_EtwWriteTransfer(
        v11,
        (__int64)v10,
        v12,
        v9,
        (__int64)a,
        *(_DWORD *)(v12 + 8),
        *v10,
        a2,
        a3,
        a4);
    }
  }
}
