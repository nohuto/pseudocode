/*
 * XREFs of Fl8pPCFSetARPFilter
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 * Callees:
 *     __security_check_cookie
 *     FL_HTONS
 *     FlpNdisRequestUnderReference
 *     FlpPCFLogEvent
 *     memset
 */

void __fastcall Fl8pPCFSetARPFilter(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  unsigned int v7; // edx
  __int64 v8; // rax
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  __int16 v11; // ax
  unsigned int v12; // edx
  unsigned int v13; // r9d
  int v14; // eax
  _QWORD v15[42]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v15, 0, 0x148uLL);
  LODWORD(v15[0]) = 2884224;
  v15[1] = 2LL;
  v7 = 0;
  HIDWORD(v15[2]) = 48;
  v15[3] = 0x3800000005LL;
  HIDWORD(v15[4]) = 500;
  do
  {
    v8 = v7++;
    LODWORD(v15[7 * v8 + 6]) = 3670400;
  }
  while ( v7 < LODWORD(v15[3]) );
  v15[7] = 0x100000001LL;
  LOBYTE(v15[9]) = 3;
  LODWORD(v15[15]) = 3;
  LODWORD(v15[8]) = 6;
  v15[14] = 0x100000001LL;
  LOWORD(v15[16]) = FL_HTONS(2054);
  v15[21] = __PAIR64__(v9, v10);
  LODWORD(v15[22]) = v9;
  v11 = FL_HTONS(v9);
  LODWORD(v15[29]) = v12;
  LOWORD(v15[23]) = v11;
  v15[28] = __PAIR64__(v12, v13);
  v15[35] = __PAIR64__(v12, v13);
  LODWORD(v15[36]) = v13;
  LODWORD(v15[30]) = a2;
  LODWORD(v15[37]) = 0;
  v14 = FlpNdisRequestUnderReference(a1, 0, 0xCu, 66087, (__int64)v15, 328, 0LL);
  if ( v14 >= 0 )
  {
    *a4 = v15[2];
  }
  else
  {
    *a4 = 0;
    FlpPCFLogEvent(a1, -2147479356, v14, 0);
  }
}
