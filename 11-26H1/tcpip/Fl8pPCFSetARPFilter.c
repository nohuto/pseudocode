/*
 * XREFs of Fl8pPCFSetARPFilter @ 0x1401AA8C0
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1401393C4 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FL_HTONS @ 0x140156C24 (FL_HTONS.c)
 *     FlpPCFLogEvent @ 0x1401AB84C (FlpPCFLogEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Fl8pPCFSetARPFilter(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v7; // edx
  __int64 v8; // rax
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  __int16 v11; // ax
  unsigned int v12; // edx
  unsigned int v13; // r9d
  int v14; // eax
  __int64 result; // rax
  _QWORD v16[42]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v16, 0, 0x148uLL);
  LODWORD(v16[0]) = 2884224;
  v16[1] = 2LL;
  v7 = 0;
  HIDWORD(v16[2]) = 48;
  v16[3] = 0x3800000005LL;
  HIDWORD(v16[4]) = 500;
  do
  {
    v8 = v7++;
    LODWORD(v16[7 * v8 + 6]) = 3670400;
  }
  while ( v7 < LODWORD(v16[3]) );
  v16[7] = 0x100000001LL;
  LOBYTE(v16[9]) = 3;
  LODWORD(v16[15]) = 3;
  LODWORD(v16[8]) = 6;
  v16[14] = 0x100000001LL;
  LOWORD(v16[16]) = FL_HTONS(2054);
  v16[21] = __PAIR64__(v9, v10);
  LODWORD(v16[22]) = v9;
  v11 = FL_HTONS(v9);
  LODWORD(v16[29]) = v12;
  LOWORD(v16[23]) = v11;
  v16[28] = __PAIR64__(v12, v13);
  v16[35] = __PAIR64__(v12, v13);
  LODWORD(v16[36]) = v13;
  LODWORD(v16[30]) = a2;
  LODWORD(v16[37]) = 0;
  v14 = FlpNdisRequestUnderReference(a1, 0, 0xCu, 66087, (__int64)v16, 328, 0LL);
  if ( v14 >= 0 )
  {
    result = LODWORD(v16[2]);
    *a4 = v16[2];
  }
  else
  {
    *a4 = 0;
    return FlpPCFLogEvent(a1, 2147487940LL, (unsigned int)v14, 0LL);
  }
  return result;
}
