/*
 * XREFs of IppLogSourceConstraint
 * Callers:
 *     IppJoinPath
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogSourceConstraint(
        __int64 a1,
        const void *a2,
        USHORT a3,
        const void *a4,
        USHORT a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char a10)
{
  int v14; // r15d
  bool v15; // di
  USHORT port; // dx
  USHORT v17; // dx
  UCHAR v18; // al
  __int64 v19; // rcx
  __int64 v20; // r8
  char v21; // r9
  char v22; // r10
  sockaddr v23[8]; // [rsp+70h] [rbp-138h] BYREF
  sockaddr a[8]; // [rsp+F0h] [rbp-B8h] BYREF

  memset(v23, 0, sizeof(v23));
  memset(a, 0, sizeof(a));
  v14 = 0;
  v15 = 1;
  if ( a6 != 1 )
  {
    v15 = a6 == 58;
  }
  port = 0;
  if ( !v15 )
  {
    port = a3;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), a, a2, scopeid_unspecified, port);
  if ( a4 )
  {
    v17 = 0;
    if ( !v15 )
    {
      v17 = a5;
    }
    INETADDR_SETSOCKADDR(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL), v23, a4, scopeid_unspecified, v17);
    v14 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
  }
  if ( (unk_140236825 & 0x20) != 0 )
  {
    v18 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL));
    McTemplateK0qqbr1qbr3qqquu_EtwWriteTransfer(
      v19,
      v18,
      v20,
      *(_DWORD *)a1,
      v18,
      (__int64)a,
      v14,
      (__int64)v23,
      v22,
      a10,
      a6,
      v21,
      v20);
  }
}
