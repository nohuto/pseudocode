/*
 * XREFs of PciRecoveryLogTelemetry
 * Callers:
 *     PciDevice_SurpriseRemoval
 *     PciUpdateRecoveryStateProperty
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     WPP_RECORDER_SF_DDDddd
 */

char __fastcall PciRecoveryLogTelemetry(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  _UNKNOWN **v8; // rax
  ULONG v10; // [rsp+20h] [rbp-E0h]
  int v11; // [rsp+60h] [rbp-A0h] BYREF
  int v12; // [rsp+64h] [rbp-9Ch] BYREF
  int v13; // [rsp+68h] [rbp-98h] BYREF
  int v14; // [rsp+6Ch] [rbp-94h] BYREF
  int v15; // [rsp+70h] [rbp-90h] BYREF
  int v16; // [rsp+74h] [rbp-8Ch] BYREF
  int v17; // [rsp+78h] [rbp-88h] BYREF
  int v18; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  int *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  int *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  int *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  int *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  int *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  int *v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  int *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  int *v37; // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]

  if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v19 = 0x1000000LL;
    v21 = &v19;
    v11 = a2[263];
    v23 = &v11;
    v12 = a2[264];
    v25 = &v12;
    v13 = *(unsigned __int16 *)(v6 + 42);
    v27 = &v13;
    v14 = *(unsigned __int16 *)(v6 + 40);
    v29 = &v14;
    v15 = *(unsigned __int8 *)(v6 + 44);
    v31 = &v15;
    v16 = *(unsigned __int16 *)(v6 + 48);
    v33 = &v16;
    v17 = *(unsigned __int16 *)(v6 + 50);
    v35 = &v17;
    v18 = a2[4];
    v37 = &v18;
    v22 = 8LL;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 4LL;
    v32 = 4LL;
    v34 = 4LL;
    v36 = 4LL;
    v38 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v6, (unsigned __int8 *)dword_14004F38A, v7, a4, 0xBu, &v20);
  }
  v8 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = PciSkipWppTracing[0];
    if ( !PciSkipWppTracing[0] )
    {
      LOBYTE(v8) = WPP_RECORDER_SF_DDDddd(
                     *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
                     (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                     *(_DWORD *)(a1 + 36) & 0x1F,
                     a4,
                     v10,
                     *(_DWORD *)(a1 + 32),
                     *(_DWORD *)(a1 + 36) & 0x1F);
    }
  }
  return (char)v8;
}
