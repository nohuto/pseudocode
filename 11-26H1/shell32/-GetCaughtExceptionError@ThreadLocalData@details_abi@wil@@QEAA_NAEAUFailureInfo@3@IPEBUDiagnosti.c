/*
 * XREFs of ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x180323E34
 * Callers:
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z @ 0x180323E00 (-GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J.c)
 * Callees:
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEBA_NAEAUFailureInfo@3@IJ@Z @ 0x18004C8B8 (-GetLastError@ThreadLocalData@details_abi@wil@@QEBA_NAEAUFailureInfo@3@IJ@Z.c)
 *     ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z @ 0x180192C5C (--$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA-AUResultStatus@01@PEAXIPEBD110PEAG_KW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180326880 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

char __fastcall wil::details_abi::ThreadLocalData::GetCaughtExceptionError(
        wil::details_abi::ThreadLocalData *this,
        struct wil::FailureInfo *a2,
        unsigned int a3,
        const struct DiagnosticsInfo *a4,
        int a5,
        void *a6)
{
  wil *v10; // rcx
  int v11; // eax
  __int128 v12; // xmm1
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int64 v22; // rsi
  struct DiagnosticsInfo v23; // r14
  unsigned __int16 cost; // di
  int *v25; // rax
  __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  _OWORD v29[9]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-20h]
  _BYTE v31[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v32[4096]; // [rsp+100h] [rbp+0h] BYREF

  memset_0(v29, 0, 0x98uLL);
  if ( wil::details_abi::ThreadLocalData::GetLastError(this, (struct wil::FailureInfo *)v29, a3, 0)
    && (v11 = wil::ResultFromCaughtException(v10), DWORD2(v29[0]) == v11) )
  {
    v12 = v29[1];
    v13 = v30;
    *(_OWORD *)a2 = v29[0];
    v14 = v29[2];
    *((_OWORD *)a2 + 1) = v12;
    v15 = v29[3];
    *((_OWORD *)a2 + 2) = v14;
    v16 = v29[4];
    *((_OWORD *)a2 + 3) = v15;
    v17 = v29[5];
    *((_OWORD *)a2 + 4) = v16;
    v18 = v29[6];
    *((_OWORD *)a2 + 5) = v17;
    v19 = v29[7];
    *((_OWORD *)a2 + 6) = v18;
    v20 = v29[8];
    *((_OWORD *)a2 + 7) = v19;
    *((_OWORD *)a2 + 8) = v20;
    *((_QWORD *)a2 + 18) = v13;
    return 1;
  }
  else
  {
    if ( a4 )
    {
      v22 = (__int64)*a4;
      v23 = a4[1];
      cost = a4[3].cost;
    }
    else
    {
      LODWORD(v22) = 0;
      cost = 0;
      v23.cost = 0;
    }
    memset_0(v32, 0, sizeof(v32));
    v25 = (int *)wil::details::ReportFailure_CaughtExceptionCommon<2>(
                   (__int64)v31,
                   v22,
                   cost,
                   v23.cost,
                   v26,
                   v27,
                   (__int64)a6,
                   (__int64)v32,
                   v28,
                   2);
    return wil::details_abi::ThreadLocalData::GetLastError(this, a2, a3, *v25);
  }
}
