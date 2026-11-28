/*
 * XREFs of TraceVailGuestPortFailure @ 0x140154308
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     AcquirePortReservationWithFlags @ 0x1400F2EB8 (AcquirePortReservationWithFlags.c)
 *     InetAcquirePortFromReservation @ 0x1400F35E4 (InetAcquirePortFromReservation.c)
 *     InetAcquirePort @ 0x1401381BC (InetAcquirePort.c)
 * Callees:
 *     _tlgWriteAgg @ 0x14007F5E0 (_tlgWriteAgg.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     TcpipGetAppNameFromProcess @ 0x14015B3E8 (TcpipGetAppNameFromProcess.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TraceVailGuestPortFailure(__int64 a1, int a2, __int16 a3, __int16 a4, int a5, char a6)
{
  _QWORD *AppNameFromProcess; // rbx
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v11; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v12; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+3Ch] [rbp-C4h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  int *v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  _DWORD *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  _DWORD v25[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  __int16 *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  char *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  int *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  __int64 *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]

  if ( a1 )
  {
    AppNameFromProcess = (_QWORD *)TcpipGetAppNameFromProcess(a1);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
      {
        v19 = 8LL;
        v15 = 1LL;
        v18 = &v15;
        v13 = a2;
        v20 = &v13;
        v21 = 4LL;
        v22 = v25;
        v24 = AppNameFromProcess[1];
        v25[0] = *(unsigned __int16 *)AppNameFromProcess;
        v26 = &v11;
        v28 = &v12;
        v10 = a6;
        v30 = &v10;
        v14 = a5;
        v32 = &v14;
        v34 = &v16;
        v23 = 2LL;
        v25[1] = 0;
        v11 = a3;
        v27 = 2LL;
        v12 = a4;
        v29 = 2LL;
        v31 = 1LL;
        v33 = 4LL;
        v16 = 0x2000000LL;
        v35 = 8LL;
        tlgWriteAgg(
          (__int64)&dword_14022C448,
          (unsigned __int8 *)dword_1401FB9BE,
          1LL,
          0xBu,
          (PEVENT_DATA_DESCRIPTOR)v17);
      }
      ExFreePoolWithTag(AppNameFromProcess, 0x4E416354u);
    }
  }
}
