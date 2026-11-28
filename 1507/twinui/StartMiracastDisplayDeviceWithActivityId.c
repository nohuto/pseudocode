/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId @ 0x18052E658
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180477C68 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(wchar_t *Source, int a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rax
  rsize_t v9; // rax
  int v10; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t Destination[260]; // [rsp+24h] [rbp-DCh] BYREF
  int v12; // [rsp+22Ch] [rbp+12Ch]
  __int64 v13; // [rsp+230h] [rbp+130h]
  _BYTE v14[24]; // [rsp+238h] [rbp+138h] BYREF
  int v15; // [rsp+250h] [rbp+150h]
  _DWORD v16[3]; // [rsp+254h] [rbp+154h] BYREF

  memset_0(Destination, 0, 0x224uLL);
  v15 = 0;
  v13 = 0LL;
  memset(v16, 0, sizeof(v16));
  v7 = *a4;
  v10 = 552;
  v12 = a2;
  if ( !v7 )
    v7 = a4[1] - *(_QWORD *)&v16[1];
  if ( !v7 )
    return 2147483656LL;
  memmove(v14, a4, 0x10uLL);
  v9 = Source ? wcsnlen(Source, 0x104uLL) : 0LL;
  if ( wcsncpy_s(Destination, 0x104uLL, Source, v9) )
    return 2147483656LL;
  else
    return D3DKMTNetDispStartMiracastDisplayDeviceEx(&v10);
}
