/*
 * XREFs of LedbatEtwEvent
 * Callers:
 *     CcmClientSpuriousTimeout
 *     CcmClientTimeout
 *     LedbatCumulativeAck
 *     LedbatEnterLossRecovery
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer
 */

NTSTATUS __fastcall LedbatEtwEvent(__int16 *a1, int a2, unsigned __int64 a3)
{
  __int64 v4; // r10
  int v5; // r10d
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rdx
  NTSTATUS result; // eax
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-68h]
  int v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h]
  int v14; // [rsp+38h] [rbp-50h]
  __int16 v15; // [rsp+40h] [rbp-48h]
  __int16 v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+50h] [rbp-38h]
  int v18; // [rsp+58h] [rbp-30h]
  GUID v19; // [rsp+60h] [rbp-28h] BYREF

  if ( (unk_14023682A & 0x10) != 0 && dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)a1 + 596) < 0) )
  {
    v4 = *((int *)a1 + 4);
    if ( (_DWORD)v4 && (v10 = *((_QWORD *)a1 + 3), v10 + v4 > a3) )
    {
      v5 = v10 + v4 - a3;
    }
    else
    {
      v5 = 0;
    }
    v6 = a1[10];
    v7 = 100 * *a1;
    *(_QWORD *)v19.Data4 = 0LL;
    *(_QWORD *)&v19.Data1 = a1 - 104;
    v8 = (unsigned int)(v7 >> 31);
    LODWORD(v8) = v7 % v6;
    v18 = v7 / v6;
    v17 = v5;
    v16 = a1[1];
    v15 = a1[2];
    v14 = *((_DWORD *)a1 - 12);
    v13 = *((_DWORD *)a1 - 2);
    v12 = *((_DWORD *)a1 - 3);
    v11 = a2;
    return McTemplateK0pqqqqhhqd_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             v8,
             &v19,
             a1 - 104,
             v11,
             v12,
             v13,
             v14,
             v15,
             v16,
             v17,
             v18);
  }
  return result;
}
