/*
 * XREFs of LogEtwIcmpDrop
 * Callers:
 *     LogIcmpReceiveDrop
 *     LogIcmpSendDrop
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall LogEtwIcmpDrop(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // rdx
  int v15; // ebp
  int v16; // esi
  const void *v17; // r8
  ADDRESS_FAMILY v18; // r10
  __int64 v19; // r8
  const void *v20; // r8
  ADDRESS_FAMILY v21; // r10
  __int64 v22; // rcx
  int v23; // r9d
  sockaddr v24[8]; // [rsp+80h] [rbp-148h] BYREF
  sockaddr a[8]; // [rsp+100h] [rbp-C8h] BYREF

  if ( (unk_14023682B & 4) != 0 )
  {
    memset(a, 0, sizeof(a));
    memset(v24, 0, sizeof(v24));
    v15 = 0;
    v16 = 0;
    if ( a8 )
    {
      v15 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      INETADDR_SETSOCKADDR(v18, a, v17, scopeid_unspecified, 0);
    }
    v19 = a9;
    if ( a9 )
    {
      v16 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      INETADDR_SETSOCKADDR(v21, v24, v20, scopeid_unspecified, 0);
    }
    if ( (unk_14023682B & 4) != 0 )
    {
      if ( a10 )
      {
        v22 = *(unsigned int *)(a10 + 8);
      }
      else
      {
        v22 = 0LL;
      }
      v23 = 1;
      if ( *(_WORD *)(a1 + 28) != 2 )
      {
        v23 = 58;
      }
      McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer(
        v22,
        v14,
        v19,
        v23,
        a2,
        a3,
        a4,
        a5,
        a6,
        a7,
        v15,
        (__int64)a,
        v16,
        (__int64)v24,
        v22);
    }
  }
}
