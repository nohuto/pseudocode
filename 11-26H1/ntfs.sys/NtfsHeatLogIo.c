/*
 * XREFs of NtfsHeatLogIo
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall NtfsHeatLogIo(_IRP *a1, __int64 a2)
{
  NTSTATUS ActivityIdIrp; // eax
  _BYTE *v5; // rcx
  LPCGUID ActivityIdThread; // rax
  _BYTE Guid[24]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-18h] BYREF

  v9[0] = *(_QWORD *)(a2 + 8);
  v9[1] = 0LL;
  memset(Guid, 0, sizeof(Guid));
  if ( a1 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a1, (LPGUID)&Guid[8]);
    v5 = &Guid[8];
    if ( ActivityIdIrp < 0 )
    {
      v5 = 0LL;
    }
    return FsRtlHeatLogIo(*(_QWORD *)(a2 + 96) + 8200LL, (__int64)a1, (__int64)v9, 0LL, (__int64)v5);
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(_QWORD *)Guid = &Guid[8];
      *(GUID *)&Guid[8] = *ActivityIdThread;
    }
    return FsRtlHeatLogIo(*(_QWORD *)(a2 + 96) + 8200LL, 0LL, (__int64)v9, 0LL, *(__int64 *)Guid);
  }
}
