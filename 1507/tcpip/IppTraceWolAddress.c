/*
 * XREFs of IppTraceWolAddress @ 0x1C01609E8
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C0080754 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C008097C (IppAddWolForAddress.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_qqbqq @ 0x1C0160C90 (Template_qqbqq.c)
 */

__int64 __fastcall IppTraceWolAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v6; // si
  __int64 result; // rax
  UCHAR v8; // al
  int v9; // ecx
  int v10; // r8d
  _WORD v11[64]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 120LL) + 28LL);
  memset(v11, 0, sizeof(v11));
  result = INETADDR_SETSOCKADDR(v6, (__int64)v11, **(__int128 ***)(a1 + 16), scopeid_unspecified.Value, 0);
  if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
  {
    result = (unsigned int)dword_1C01C6D38;
    if ( (dword_1C01C6D38 & 8) != 0 )
    {
      v8 = SOCKADDR_SIZE(v6);
      return Template_qqbqq(v9, v8, v10, *(_DWORD *)(v3 + 8), v8, (__int64)v11, a2, a3);
    }
  }
  return result;
}
