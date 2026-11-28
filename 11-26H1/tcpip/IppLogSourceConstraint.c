/*
 * XREFs of IppLogSourceConstraint @ 0x140110ADC
 * Callers:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer @ 0x140110C9C (McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

unsigned __int8 __fastcall IppLogSourceConstraint(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int128 *a4,
        __int16 a5,
        int a6,
        char a7,
        char a8,
        __int64 a9,
        char a10)
{
  int v14; // r15d
  bool v15; // di
  __int16 v16; // dx
  unsigned __int8 result; // al
  __int16 v18; // dx
  UCHAR v19; // al
  int v20; // ecx
  int v21; // r8d
  char v22; // r9
  char v23; // r10
  _BYTE v24[128]; // [rsp+70h] [rbp-138h] BYREF
  _BYTE v25[128]; // [rsp+F0h] [rbp-B8h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  v14 = 0;
  v15 = 1;
  if ( a6 != 1 )
    v15 = a6 == 58;
  v16 = 0;
  if ( !v15 )
    v16 = a3;
  result = INETADDR_SETSOCKADDR(
             *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL),
             (__int64)v25,
             a2,
             scopeid_unspecified.Value,
             v16);
  if ( a4 )
  {
    v18 = 0;
    if ( !v15 )
      v18 = a5;
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), (__int64)v24, a4, scopeid_unspecified.Value, v18);
    result = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
    v14 = result;
  }
  if ( (byte_140236825 & 0x20) != 0 )
  {
    v19 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
    return McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer(
             v20,
             v19,
             v21,
             *(_DWORD *)a1,
             v19,
             (__int64)v25,
             v14,
             (__int64)v24,
             v23,
             a10,
             a6,
             v22,
             v21);
  }
  return result;
}
