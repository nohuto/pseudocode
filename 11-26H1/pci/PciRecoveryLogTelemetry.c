/*
 * XREFs of PciRecoveryLogTelemetry @ 0x14002B490
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciUpdateRecoveryStateProperty @ 0x14009230C (PciUpdateRecoveryStateProperty.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     WPP_RECORDER_SF_DDDddd @ 0x14002BDF0 (WPP_RECORDER_SF_DDDddd_ea_14002BDF0.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

char __fastcall PciRecoveryLogTelemetry(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  _UNKNOWN **v8; // rax
  int v9; // edx
  ULONG v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+60h] [rbp-A0h] BYREF
  int v13; // [rsp+64h] [rbp-9Ch] BYREF
  int v14; // [rsp+68h] [rbp-98h] BYREF
  int v15; // [rsp+6Ch] [rbp-94h] BYREF
  int v16; // [rsp+70h] [rbp-90h] BYREF
  int v17; // [rsp+74h] [rbp-8Ch] BYREF
  int v18; // [rsp+78h] [rbp-88h] BYREF
  int v19; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v20; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v22; // [rsp+B0h] [rbp-50h]
  __int64 v23; // [rsp+B8h] [rbp-48h]
  int *v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  int *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  int *v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  int *v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  int *v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]
  int *v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  int *v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  int *v38; // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]

  if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v20 = 0x1000000LL;
    v22 = &v20;
    v12 = a2[263];
    v24 = &v12;
    v13 = a2[264];
    v26 = &v13;
    v14 = *(unsigned __int16 *)(v6 + 42);
    v28 = &v14;
    v15 = *(unsigned __int16 *)(v6 + 40);
    v30 = &v15;
    v16 = *(unsigned __int8 *)(v6 + 44);
    v32 = &v16;
    v17 = *(unsigned __int16 *)(v6 + 48);
    v34 = &v17;
    v18 = *(unsigned __int16 *)(v6 + 50);
    v36 = &v18;
    v19 = a2[4];
    v38 = &v19;
    v23 = 8LL;
    v25 = 4LL;
    v27 = 4LL;
    v29 = 4LL;
    v31 = 4LL;
    v33 = 4LL;
    v35 = 4LL;
    v37 = 4LL;
    v39 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v6, (unsigned __int8 *)dword_14004F38A, v7, a4, 0xBu, &v21);
  }
  v8 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v9 = *(_DWORD *)(a1 + 36);
      LOBYTE(v8) = WPP_RECORDER_SF_DDDddd(
                     *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
                     (unsigned __int8)v9 >> 5,
                     v9 & 0x1F,
                     a4,
                     v11,
                     *(_DWORD *)(a1 + 32),
                     v9 & 0x1F,
                     (unsigned __int8)v9 >> 5,
                     a2[263],
                     a2[4],
                     a2[264]);
    }
  }
  return (char)v8;
}
