/*
 * XREFs of PopBatteryTraceSystemBatteryStatus
 * Callers:
 *     PopBatteryApplyCompositeState
 *     PopBatteryEtwCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PopBatteryTraceSystemBatteryStatus(char a1)
{
  const EVENT_DESCRIPTOR *v1; // rax
  const EVENT_DESCRIPTOR *v2; // rbx
  unsigned __int64 v3; // rax
  int v4; // ecx
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int v8; // r10d
  int v9; // r11d
  int v10; // edi
  int v11; // eax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+54h] [rbp-ACh] BYREF
  int v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+5Ch] [rbp-A4h] BYREF
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+64h] [rbp-9Ch] BYREF
  int v23; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+6Ch] [rbp-94h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  int *v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  int *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  int *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  int *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  int *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  int *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  int *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  int *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  int *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]

  v1 = &BATTERY_EVT_SYSTEM_BATTERY_STATUS_RUNDOWN;
  v24 = 0;
  v2 = (const EVENT_DESCRIPTOR *)BATTERY_EVT_SYSTEM_BATTERY_STATUS_CHANGE;
  v23 = 0;
  if ( a1 )
  {
    v2 = &BATTERY_EVT_SYSTEM_BATTERY_STATUS_RUNDOWN;
  }
  v22 = 0;
  v13 = 0;
  v16 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v14 = 0;
  v20 = 0;
  v21 = 0;
  if ( PopBatteryEtwRegistered )
  {
    LOBYTE(v1) = EtwEventEnabled(PopBatteryEtwHandle, v2);
    if ( (_BYTE)v1 )
    {
      if ( BYTE1(xmmword_140F11648) )
      {
        v14 = dword_140F11460;
        v15 = dword_140F11464;
        v13 = 1;
        if ( DWORD2(xmmword_140F11648) )
        {
          v3 = 100000 * (unsigned __int64)HIDWORD(xmmword_140F11648) / DWORD2(xmmword_140F11648);
        }
        else
        {
          LODWORD(v3) = 0;
        }
        v4 = DWORD1(xmmword_140F11678);
        v5 = xmmword_140F11678;
        v6 = HIDWORD(xmmword_140F11668);
        v7 = DWORD2(xmmword_140F11668);
        v8 = DWORD1(xmmword_140F11668);
        v9 = xmmword_140F11668;
        v10 = xmmword_140F11658;
        v16 = v3;
        v11 = DWORD2(xmmword_140F11678);
      }
      else
      {
        v11 = -1;
        v13 = 0;
        v4 = -1;
        v14 = 0;
        v5 = -1;
        v15 = 0;
        v6 = -1;
        v16 = 0;
        v7 = -1;
        v8 = -1;
        v9 = -1;
        v10 = 0;
      }
      v24 = v11;
      UserData.Ptr = (ULONGLONG)&v13;
      v26 = &v14;
      v28 = &v15;
      v30 = &v16;
      v32 = &v17;
      v34 = &v18;
      v36 = &v19;
      v38 = &v20;
      v40 = &v21;
      v42 = &v22;
      v44 = &v23;
      v46 = &v24;
      v20 = v7;
      v21 = v6;
      v22 = v5;
      v23 = v4;
      v17 = v10;
      v18 = v9;
      v19 = v8;
      *(_QWORD *)&UserData.Size = 4LL;
      v27 = 4LL;
      v29 = 4LL;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 4LL;
      v41 = 4LL;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 4LL;
      LOBYTE(v1) = EtwWriteEx(PopBatteryEtwHandle, v2, 0LL, 0, 0LL, 0LL, 0xCu, &UserData);
    }
  }
  return (char)v1;
}
