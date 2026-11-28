/*
 * XREFs of Fl8pPCFSetUDPFilter @ 0x140136E3C
 * Callers:
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters @ 0x1401393C4 (Fl8pPCFUpdateIpv4AddressTriggeredFilters.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1401AAA3C (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 * Callees:
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 *     FL_HTONS @ 0x140156C24 (FL_HTONS.c)
 *     FlpPCFLogEvent @ 0x1401AB84C (FlpPCFLogEvent.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall Fl8pPCFSetUDPFilter(__int64 a1, char a2, __int16 a3, unsigned __int16 a4, int a5, _DWORD *a6)
{
  int v9; // r14d
  unsigned int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // r9d
  unsigned int v14; // edx
  __int16 v15; // r8
  int v16; // esi
  int v17; // ebx
  __int64 v18; // rdx
  unsigned __int16 v19; // ax
  struct _LOCK_STATE_EX v20[5]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[42]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v20[0].OldIrql = 0;
  v20[0].Flags = 0;
  v9 = a4;
  memset(v21, 0, 0x148uLL);
  LODWORD(v21[0]) = 2884224;
  v10 = 0;
  v21[1] = 2LL;
  HIDWORD(v21[2]) = 48;
  HIDWORD(v21[4]) = a5;
  v21[3] = 0x3800000004LL;
  do
  {
    v11 = v10++;
    LODWORD(v21[7 * v11 + 6]) = 3670400;
  }
  while ( v10 < LODWORD(v21[3]) );
  v21[7] = 0x100000001LL;
  v12 = 2048LL;
  LODWORD(v21[8]) = 6;
  v21[14] = 0x100000001LL;
  LOBYTE(v21[9]) = (a2 != 0) + 2;
  if ( a3 != 2 )
    LOWORD(v12) = -31011;
  LODWORD(v21[15]) = 3;
  LOWORD(v21[16]) = FL_HTONS(v12, 3LL);
  LODWORD(v21[22]) = 1;
  LOBYTE(v21[23]) = 17;
  v21[21] = v14 | 0x100000000LL;
  if ( a3 != v15 )
    LODWORD(v21[21]) = v13;
  v21[28] = 0x100000005LL;
  LODWORD(v21[29]) = 1;
  LODWORD(v21[30]) = v9;
  v16 = FlpNdisRequestUnderReference(a1, 0, 0xCu, 66087, (__int64)v21, 328, 0LL);
  if ( v16 >= 0 )
  {
    *a6 = v21[2];
  }
  else
  {
    *a6 = 0;
    FlpInterfaceAcquireReadLock(a1, v20);
    v17 = *(_DWORD *)(a1 + 196);
    FlpInterfaceReleaseReadLock(a1, v20);
    if ( a2 || (v17 & 4) == 0 )
    {
      v19 = FL_HTONS((unsigned __int16)v9, v18);
      FlpPCFLogEvent(a1, 2147487940LL, (unsigned int)v16, v19);
    }
  }
}
