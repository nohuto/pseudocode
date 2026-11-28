/*
 * XREFs of NtfsHeatLogIo @ 0x140039244
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsHeatLogIo(__int64 a1, __int64 a2)
{
  int ActivityIdIrp; // eax
  _BYTE *v5; // rcx
  _OWORD *ActivityIdThread; // rax
  _BYTE v8[24]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-18h] BYREF

  v9[0] = *(_QWORD *)(a2 + 8);
  v9[1] = 0LL;
  memset(v8, 0, sizeof(v8));
  if ( a1 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a1, &v8[8]);
    v5 = &v8[8];
    if ( ActivityIdIrp < 0 )
      v5 = 0LL;
    return FsRtlHeatLogIo(*(_QWORD *)(a2 + 96) + 8200LL, a1, v9, 0LL, v5);
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
    if ( ActivityIdThread )
    {
      *(_QWORD *)v8 = &v8[8];
      *(_OWORD *)&v8[8] = *ActivityIdThread;
    }
    return FsRtlHeatLogIo(*(_QWORD *)(a2 + 96) + 8200LL, 0LL, v9, 0LL, *(_QWORD *)v8);
  }
}
