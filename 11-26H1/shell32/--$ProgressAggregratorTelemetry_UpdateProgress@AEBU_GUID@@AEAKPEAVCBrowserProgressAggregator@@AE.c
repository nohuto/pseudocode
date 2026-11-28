/*
 * XREFs of ??$ProgressAggregratorTelemetry_UpdateProgress@AEBU_GUID@@AEAKPEAVCBrowserProgressAggregator@@AEAKAEAK@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@AEAK$$QEAPEAVCBrowserProgressAggregator@@11@Z @ 0x18046CBDC
 * Callers:
 *     ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x18046CF40 (-UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_UpdateProgress<_GUID const &,unsigned long &,CBrowserProgressAggregator *,unsigned long &,unsigned long &>(
        __int128 *a1,
        int *a2,
        __int64 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int128 v12; // xmm0
  __int64 v13; // r11
  int v15; // [rsp+30h] [rbp-81h] BYREF
  __int64 v16; // [rsp+38h] [rbp-79h] BYREF
  __int64 v17; // [rsp+40h] [rbp-71h] BYREF
  __int64 v18; // [rsp+48h] [rbp-69h] BYREF
  __int128 v19; // [rsp+50h] [rbp-61h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-51h] BYREF
  __int128 *v21; // [rsp+80h] [rbp-31h]
  __int64 v22; // [rsp+88h] [rbp-29h]
  int *v23; // [rsp+90h] [rbp-21h]
  __int64 v24; // [rsp+98h] [rbp-19h]
  __int64 *v25; // [rsp+A0h] [rbp-11h]
  __int64 v26; // [rsp+A8h] [rbp-9h]
  __int64 *v27; // [rsp+B0h] [rbp-1h]
  __int64 v28; // [rsp+B8h] [rbp+7h]
  __int64 *v29; // [rsp+C0h] [rbp+Fh]
  __int64 v30; // [rsp+C8h] [rbp+17h]

  v9 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a4;
    v11 = *a3;
    v12 = *a1;
    v15 = *a2;
    v29 = &v16;
    v13 = *a5;
    v27 = &v17;
    v25 = &v18;
    v23 = &v15;
    v21 = &v19;
    v17 = v10;
    v18 = v11;
    v16 = v13;
    v19 = v12;
    v30 = 8LL;
    v28 = 8LL;
    v26 = 8LL;
    v24 = 4LL;
    v22 = 16LL;
    LODWORD(v9) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v9,
                    (unsigned __int8 *)dword_1806A4A51,
                    0LL,
                    0LL,
                    7u,
                    (PEVENT_DATA_DESCRIPTOR)v20);
  }
  return (int)v9;
}
