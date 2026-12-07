/*
 * XREFs of Fl8pPCFSetUDPFilter
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 * Callees:
 *     __security_check_cookie
 *     FL_HTONS
 *     FlpInterfaceAcquireReadLock
 *     FlpInterfaceReleaseReadLock
 *     FlpNdisRequestUnderReference
 *     FlpPCFLogEvent
 *     memset
 */

void __fastcall Fl8pPCFSetUDPFilter(__int64 a1, char a2, __int16 a3, unsigned __int16 a4, int a5, _DWORD *a6)
{
  int v9; // r14d
  unsigned int v10; // edx
  __int64 v11; // rax
  __int16 v12; // cx
  int v13; // r9d
  unsigned int v14; // edx
  __int16 v15; // r8
  int v16; // esi
  int v17; // ebx
  unsigned __int16 v18; // ax
  _LOCK_STATE_EX v19[5]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v20[42]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v19[0].OldIrql = 0;
  v19[0].Flags = 0;
  v9 = a4;
  memset(v20, 0, 0x148uLL);
  LODWORD(v20[0]) = 2884224;
  v10 = 0;
  v20[1] = 2LL;
  HIDWORD(v20[2]) = 48;
  HIDWORD(v20[4]) = a5;
  v20[3] = 0x3800000004LL;
  do
  {
    v11 = v10++;
    LODWORD(v20[7 * v11 + 6]) = 3670400;
  }
  while ( v10 < LODWORD(v20[3]) );
  v20[7] = 0x100000001LL;
  v12 = 2048;
  LODWORD(v20[8]) = 6;
  v20[14] = 0x100000001LL;
  LOBYTE(v20[9]) = (a2 != 0) + 2;
  if ( a3 != 2 )
  {
    v12 = -31011;
  }
  LODWORD(v20[15]) = 3;
  LOWORD(v20[16]) = FL_HTONS(v12);
  LODWORD(v20[22]) = 1;
  LOBYTE(v20[23]) = 17;
  v20[21] = v14 | 0x100000000LL;
  if ( a3 != v15 )
  {
    LODWORD(v20[21]) = v13;
  }
  v20[28] = 0x100000005LL;
  LODWORD(v20[29]) = 1;
  LODWORD(v20[30]) = v9;
  v16 = FlpNdisRequestUnderReference(a1, 0, 0xCu, 66087, (__int64)v20, 328, 0LL);
  if ( v16 >= 0 )
  {
    *a6 = v20[2];
  }
  else
  {
    *a6 = 0;
    FlpInterfaceAcquireReadLock(a1, v19);
    v17 = *(_DWORD *)(a1 + 196);
    FlpInterfaceReleaseReadLock(a1, v19);
    if ( a2 || (v17 & 4) == 0 )
    {
      v18 = FL_HTONS(v9);
      FlpPCFLogEvent(a1, -2147479356, v16, v18);
    }
  }
}
