/*
 * XREFs of LogEtwIcmpMessage
 * Callers:
 *     Icmpv4ReceiveDatagrams
 *     Icmpv6ReceiveDatagrams
 *     IppSendControl
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall LogEtwIcmpMessage(__int64 a1, char a2, char a3, char a4, char a5, void *addr, void *a7)
{
  UCHAR v11; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  ADDRESS_FAMILY v14; // r10
  int v15; // edi
  int v16; // ebp
  void *v17; // r8
  int v18; // r9d
  sockaddr v19[8]; // [rsp+60h] [rbp-148h] BYREF
  sockaddr a[8]; // [rsp+E0h] [rbp-C8h] BYREF

  if ( (unk_140236823 & 0x10) != 0 )
  {
    memset(a, 0, sizeof(a));
    memset(v19, 0, sizeof(v19));
    v11 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
    v15 = v11;
    if ( addr )
    {
      v16 = v11;
      INETADDR_SETSOCKADDR(v14, a, addr, scopeid_unspecified, 0);
    }
    else
    {
      v16 = 0;
    }
    v17 = a7;
    if ( a7 )
    {
      INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 28), v19, a7, scopeid_unspecified, 0);
    }
    else
    {
      v15 = 0;
    }
    if ( (unk_140236823 & 0x10) != 0 )
    {
      v18 = 1;
      if ( *(_WORD *)(a1 + 28) != 2 )
      {
        v18 = 58;
      }
      McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
        v13,
        v12,
        (__int64)v17,
        v18,
        a2,
        a3,
        a4,
        a5,
        v16,
        (__int64)a,
        v15,
        (__int64)v19);
    }
  }
}
