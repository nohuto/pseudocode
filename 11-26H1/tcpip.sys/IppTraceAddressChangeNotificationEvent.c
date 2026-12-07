/*
 * XREFs of IppTraceAddressChangeNotificationEvent
 * Callers:
 *     IppNotifyAddressChange
 *     IppNotifyAddressChangeAtPassive
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0qqsqqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceAddressChangeNotificationEvent(__int64 a1, char a2, char a3, char a4, char a5)
{
  ADDRESS_FAMILY v9; // di
  UCHAR v10; // al
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // r8
  sockaddr a[8]; // [rsp+60h] [rbp-A8h] BYREF

  memset(a, 0, sizeof(a));
  if ( (unk_14023682B & 0x20) != 0 )
  {
    v9 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v9, a, **(const void ***)(a1 + 16), scopeid_unspecified, 0);
    if ( (unk_14023682B & 0x20) != 0 )
    {
      v10 = SOCKADDR_SIZE(v9);
      McTemplateK0qbr0qqsqqqq_EtwWriteTransfer(
        v13,
        v12,
        (__int64)v14,
        v10,
        (__int64)a,
        *(_DWORD *)(v11 + 8),
        *v14,
        *(const char **)(v12 + 8),
        a2,
        a3,
        a4,
        a5);
    }
  }
}
