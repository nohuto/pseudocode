/*
 * XREFs of IppLogPbrFailure
 * Callers:
 *     IppJoinPath
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogPbrFailure(
        __int64 a1,
        const void *a2,
        USHORT a3,
        const void *a4,
        USHORT a5,
        int a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        ADDRESS_FAMILY *a9,
        ADDRESS_FAMILY *a10,
        __int64 *a11,
        char a12,
        char a13)
{
  bool v17; // di
  USHORT port; // dx
  USHORT v19; // ax
  UCHAR v20; // al
  __int64 v21; // r8
  int v22; // r10d
  int v23; // r11d
  sockaddr v24[8]; // [rsp+90h] [rbp-158h] BYREF
  sockaddr a[8]; // [rsp+110h] [rbp-D8h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(a, 0, sizeof(a));
  if ( (unk_140236830 & 1) != 0 )
  {
    v17 = a6 == 1 || a6 == 58;
    port = 0;
    if ( !v17 )
    {
      port = a3;
    }
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), a, a2, scopeid_unspecified, port);
    v19 = 0;
    if ( !v17 )
    {
      v19 = a5;
    }
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), v24, a4, scopeid_unspecified, v19);
    if ( (unk_140236830 & 1) != 0 )
    {
      SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
      SOCKADDR_SIZE(*a10);
      v20 = SOCKADDR_SIZE(*a9);
      v21 = a8 & (unsigned int)-v17;
      McTemplateK0qqbr1qbr3quuqbr8qbr10xqq_EtwWriteTransfer(
        *a11,
        a7 & (unsigned int)-v17,
        v21,
        *(_DWORD *)a1,
        v23,
        (__int64)a,
        v23,
        (__int64)v24,
        a6,
        v17 ? a7 : 0,
        v21,
        v20,
        (__int64)a9,
        v22,
        (__int64)a10,
        *a11,
        a12,
        a13);
    }
  }
}
