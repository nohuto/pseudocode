/*
 * XREFs of PciWheaReportSpuriousError @ 0x1400204EC
 * Callers:
 *     PciRpRcecReportAerEventsToWhea @ 0x1400218E8 (PciRpRcecReportAerEventsToWhea.c)
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciWheaReportSpuriousError(int a1, int a2, int a3, int a4, int a5, int *a6)
{
  _DWORD v7[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h]
  int v9; // [rsp+30h] [rbp-30h]
  int v10; // [rsp+34h] [rbp-2Ch]
  int v11; // [rsp+38h] [rbp-28h]
  int v12; // [rsp+3Ch] [rbp-24h]
  int v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+44h] [rbp-1Ch]
  int v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+4Ch] [rbp-14h]
  int v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+54h] [rbp-Ch]

  v7[0] = 1733060695;
  v7[1] = 1;
  v8 = 56LL;
  v10 = -2147483576;
  v9 = 541672272;
  v11 = 2;
  v12 = 24;
  v13 = a2;
  v14 = a1;
  v15 = a3;
  v16 = a5;
  v17 = a4;
  if ( a6 )
    v18 = *a6;
  else
    v18 = -1;
  return WheaLogInternalEvent(v7);
}
