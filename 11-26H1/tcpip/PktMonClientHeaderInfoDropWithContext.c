/*
 * XREFs of PktMonClientHeaderInfoDropWithContext @ 0x1401BC6A0
 * Callers:
 *     LogIcmpPktmonDrop @ 0x140022F6C (LogIcmpPktmonDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall PktMonClientHeaderInfoDropWithContext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6)
{
  __int64 v9; // rdx
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF
  int v14; // [rsp+60h] [rbp-10h]

  LODWORD(v12) = 0;
  v13 = 0LL;
  v10 = 0LL;
  v14 = 0;
  v11 = 0LL;
  if ( byte_140231D10 && __CFSHR__(*(_DWORD *)(a1 + 56), 2) )
  {
    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
    {
      v9 = *(_QWORD *)(a1 + 40);
      *((_QWORD *)&v10 + 1) = 0LL;
      LOWORD(v10) = 40;
      LOWORD(v13) = 12;
      HIDWORD(v13) = a5;
      v14 = a6;
      *(_QWORD *)&v11 = 0x800000004LL;
      *((_QWORD *)&v11 + 1) = a4;
      v12 = a3;
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, __int64 *, _QWORD))(*((_QWORD *)&xmmword_140231D30 + 1) + 48LL))(
        xmmword_140231D30,
        v9,
        &v10,
        &v13,
        0LL);
      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
    }
  }
}
