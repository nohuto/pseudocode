/*
 * XREFs of KdpSetBusData
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpSysWriteBusData
 */

__int64 __fastcall KdpSetBusData(_DWORD *a1, __int64 a2, __int64 a3)
{
  ULONG v3; // r9d
  ULONG v4; // r8d
  void *v6; // rax
  ULONG v7; // edx
  BUS_DATA_TYPE v8; // ecx
  ULONG v10; // [rsp+28h] [rbp-30h]
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  v3 = a1[7];
  v4 = a1[6];
  v11[0] = 56LL;
  v11[1] = a1;
  v10 = a1[8];
  v6 = *(void **)(a2 + 8);
  v7 = a1[5];
  v8 = a1[4];
  LODWORD(v12) = 0;
  a1[2] = KdpSysWriteBusData(v8, v7, v4, v3, v6, v10, &v12);
  a1[8] = v12;
  return KdSendPacket(2LL, (__int64)v11, 0LL, (__int64)&KdpContext);
}
