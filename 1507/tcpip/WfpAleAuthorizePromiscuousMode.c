/*
 * XREFs of WfpAleAuthorizePromiscuousMode @ 0x1C009B000
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 * Callees:
 *     WfpAlepAuthorizePromiscuousMode @ 0x1C009B110 (WfpAlepAuthorizePromiscuousMode.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleAuthorizePromiscuousMode(__int64 a1, int a2)
{
  unsigned __int16 v4; // bx
  void *v5; // rdi
  __int64 result; // rax
  _BYTE v7[16]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v8[42]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v9[10]; // [rsp+1A0h] [rbp+A0h] BYREF

  v9[0] = 0;
  v7[0] = 0;
  memset(&v9[2], 0, 0x20uLL);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v4 = 36;
    v5 = &unk_1C0190240;
  }
  else
  {
    v4 = 38;
    v5 = &unk_1C0190260;
  }
  memset(v8, 0, sizeof(v8));
  v8[5] = 0LL;
  v8[4] = 0LL;
  v8[3] = WfpAlepAuthorizeCompletionCommon;
  HIDWORD(v8[1]) = 6;
  v8[2] = a1;
  LODWORD(v8[26]) = a2;
  result = WfpAlepAuthorizePromiscuousMode(a1, v4, (_DWORD)v5, a2, (__int64)v8, (__int64)v7, (__int64)v9);
  if ( (int)result >= 0 )
  {
    if ( v7[0] )
      return 259LL;
  }
  return result;
}
