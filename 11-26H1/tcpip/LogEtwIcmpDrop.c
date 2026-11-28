/*
 * XREFs of LogEtwIcmpDrop @ 0x140023E64
 * Callers:
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 * Callees:
 *     McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer @ 0x140024008 (McTemplateK0qqqqqqqqbr7qbr9q_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  int v14; // edx
  int v15; // ebp
  int v16; // esi
  unsigned __int16 v17; // r10
  int v18; // r8d
  int v19; // r8d
  unsigned __int16 v20; // r10
  int v21; // r8d
  int v22; // ecx
  int v23; // r9d
  _BYTE v24[128]; // [rsp+80h] [rbp-148h] BYREF
  _BYTE v25[128]; // [rsp+100h] [rbp-C8h] BYREF

  if ( (byte_14023682B & 4) != 0 )
  {
    memset(v25, 0, sizeof(v25));
    memset(v24, 0, sizeof(v24));
    v15 = 0;
    v16 = 0;
    if ( a8 )
    {
      v15 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
        v17,
        (unsigned int)v25,
        v18,
        scopeid_unspecified.0,
        0);
    }
    v19 = a9;
    if ( a9 )
    {
      v16 = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
      ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
        v20,
        (unsigned int)v24,
        v21,
        scopeid_unspecified.0,
        0);
    }
    if ( (byte_14023682B & 4) != 0 )
    {
      if ( a10 )
        v22 = *(_DWORD *)(a10 + 8);
      else
        v22 = 0;
      v23 = 1;
      if ( *(_WORD *)(a1 + 28) != 2 )
        v23 = 58;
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
        (__int64)v25,
        v16,
        (__int64)v24,
        v22);
    }
  }
}
