/*
 * XREFs of WfpAlepCalloutsRegister @ 0x14017D2AC
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAlepCalloutsUnregister @ 0x14017D390 (WfpAlepCalloutsUnregister.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 WfpAlepCalloutsRegister()
{
  __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  __int128 v2; // xmm0
  int v3; // eax
  int v4; // eax
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h]

  v0 = 0LL;
  v7 = 0LL;
  v1 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  while ( v1 < 0x14 )
  {
    v2 = (__int128)*(&callouts)[4 * v1];
    *((_QWORD *)&v8 + 1) = *(&(&callouts)[4 * v1] + 1);
    *(_QWORD *)&v9 = *(&callouts + 4 * v1 + 2);
    v3 = *((_DWORD *)&callouts + 8 * v1 + 6);
    v7 = v2;
    LODWORD(v8) = v3;
    v4 = FwpsCalloutRegisterWithoutDevice0(&v7, 0LL);
    if ( v4 < 0 )
    {
      v0 = WfpReportSysErrorAsNtStatus(v5, (int)"FwpsCalloutRegisterWithoutDevice0", v4);
      if ( v0 )
      {
        WfpAlepCalloutsUnregister(v1);
        WfpReportError(v0, "WfpAlepCalloutsRegister");
      }
      return v0;
    }
    ++v1;
  }
  return v0;
}
