/*
 * XREFs of IppTraceNeighborChangeNotificationEvent
 * Callers:
 *     IppNotifyNeighborChange
 *     IppNotifyNeighborChangeAtPassive
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0qbr2qqqqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2, char a3, char a4)
{
  _DWORD *v8; // rdi
  ADDRESS_FAMILY v9; // si
  UCHAR v10; // al
  __int64 v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // r8
  int v14; // r10d
  __int64 v15; // r11
  sockaddr a[8]; // [rsp+70h] [rbp-B8h] BYREF

  memset(a, 0, sizeof(a));
  if ( (unk_14023682B & 0x40) != 0 )
  {
    v8 = *(_DWORD **)(a1 + 8);
    v9 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v8 + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v9, a, (const void *)(a1 + 168), scopeid_unspecified, 0);
    if ( (unk_14023682B & 0x40) != 0 )
    {
      v10 = SOCKADDR_SIZE(v9);
      McTemplateK0qbr0qbr2qqqqqq_EtwWriteTransfer(
        v12,
        v11,
        (__int64)v13,
        v10,
        (__int64)a,
        v14,
        v15,
        v8[2],
        *v13,
        v11,
        a2,
        a3,
        a4);
    }
  }
}
