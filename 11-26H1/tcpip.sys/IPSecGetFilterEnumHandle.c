/*
 * XREFs of IPSecGetFilterEnumHandle
 * Callers:
 *     IPSecDetermineSecureFilterMatch
 *     IPSecIsOnlyActiveIPsec
 * Callees:
 *     __security_check_cookie
 *     IPSecBuildWfpLookup
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecGetFilterEnumHandle(int a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r9
  __int64 v8; // r14
  unsigned __int16 v9; // bx
  __int64 v10; // rax
  __int16 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  __int64 v15; // rax
  unsigned int *v16; // [rsp+28h] [rbp-D8h]
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+50h] [rbp-B0h]
  _BYTE v19[176]; // [rsp+60h] [rbp-A0h] BYREF

  v7 = *(unsigned __int16 *)(a4 + 2);
  v8 = 0LL;
  v17 = 0LL;
  v9 = 16;
  if ( a1 )
  {
    v9 = 18;
  }
  v16 = (unsigned int *)a3[2];
  v10 = *a3;
  v11 = *(_WORD *)a4;
  v18 = 0LL;
  IPSecBuildWfpLookup(v9, a2, v11, v7, v10, v16, (__int64)v19);
  DWORD1(v17) = 0;
  *(_QWORD *)&v18 = v19;
  DWORD2(v18) = -1;
  *((_QWORD *)&v17 + 1) = 0x700000002LL;
  LOWORD(v17) = v9;
  v12 = KfdEnumLayer(v9, (__int64)&v17, a6, a5);
  if ( v12 )
  {
    v15 = WfpReportSysErrorAsNtStatus(v13, "KfdEnumLayer", v12);
    v8 = v15;
    if ( v15 )
    {
      WfpReportErrorIPSec(v15, "IPSecGetFilterEnumHandle", 685LL);
    }
  }
  return v8;
}
