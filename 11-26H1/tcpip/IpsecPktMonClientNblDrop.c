/*
 * XREFs of IpsecPktMonClientNblDrop @ 0x14019ED04
 * Callers:
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IpsecPktMonClientNblDrop(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        int a7,
        int a8)
{
  __int64 v12; // rdx
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  int v17; // [rsp+60h] [rbp-10h]

  LODWORD(v15) = 0;
  v16 = 0LL;
  v17 = 0;
  v13 = 0LL;
  v14 = 0LL;
  if ( byte_140231540 && __CFSHR__(*(_DWORD *)(a1 + 56), 2) && (*(_DWORD *)(a2 + 128) & 0x8000) == 0 )
  {
    if ( ExAcquireRundownProtectionCacheAware(qword_140231538) )
    {
      v12 = *(_QWORD *)(a1 + 40);
      *((_QWORD *)&v13 + 1) = a2;
      LOWORD(v13) = 40;
      LOWORD(v16) = 12;
      HIDWORD(v16) = a7;
      v17 = a8;
      LODWORD(v14) = 1;
      *(_QWORD *)((char *)&v14 + 4) = __PAIR64__(a6, a3);
      v15 = a4;
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, __int64 *, _QWORD))(*((_QWORD *)&xmmword_140231560 + 1) + 48LL))(
        xmmword_140231560,
        v12,
        &v13,
        &v16,
        0LL);
      ExReleaseRundownProtectionCacheAware(qword_140231538);
    }
  }
}
