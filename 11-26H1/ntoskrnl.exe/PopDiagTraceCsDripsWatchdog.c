/*
 * XREFs of PopDiagTraceCsDripsWatchdog
 * Callers:
 *     PopDripsWatchdogTakeAction
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PopDiagTraceCsDripsWatchdog(
        int a1,
        int a2,
        int a3,
        unsigned __int8 a4,
        char a5,
        unsigned __int8 a6,
        char a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        char a10,
        char a11)
{
  _UNKNOWN **v11; // rax
  int v12; // ebx
  __int64 v13; // rax
  __int16 v14; // dx
  __int64 v15; // rax
  __int16 v16; // dx
  int v18; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-B0h] BYREF
  int *v22; // [rsp+68h] [rbp-A0h]
  __int64 v23; // [rsp+70h] [rbp-98h]
  int *v24; // [rsp+78h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-88h]
  __int64 *v26; // [rsp+88h] [rbp-80h]
  __int64 v27; // [rsp+90h] [rbp-78h]
  char *v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A0h] [rbp-68h]
  char *v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  char *v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  int *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  __int64 v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  int *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  __int64 v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  char *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  char *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  _UNKNOWN *retaddr; // [rsp+150h] [rbp+48h] BYREF
  int v47; // [rsp+158h] [rbp+50h] BYREF
  int v48; // [rsp+160h] [rbp+58h] BYREF
  int v49; // [rsp+168h] [rbp+60h] BYREF

  v11 = &retaddr;
  v49 = a3;
  v48 = a2;
  v47 = a1;
  v12 = a4;
  LOWORD(v19) = 0;
  LOWORD(v18) = 0;
  v20 = 0LL;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v11) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_CS_DRIPS_WATCHDOG);
    if ( (_BYTE)v11 )
    {
      HIDWORD(v20) = a6;
      UserData.Ptr = (ULONGLONG)&v47;
      v22 = &v48;
      v24 = &v49;
      v26 = &v20;
      v28 = &a5;
      v30 = (char *)&v20 + 4;
      v32 = &a7;
      LODWORD(v20) = v12;
      *(_QWORD *)&UserData.Size = 4LL;
      v23 = 4LL;
      v25 = 4LL;
      v27 = 4LL;
      v29 = 4LL;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 2LL;
      if ( a8 )
      {
        v13 = *((_QWORD *)a8 + 1);
        v37 = *a8;
        v36 = v13;
        v14 = (unsigned __int16)v37 >> 1;
        v34 = &v18;
      }
      else
      {
        v36 = 0LL;
        v34 = &v18;
        v14 = 0;
        v37 = 0LL;
      }
      LOWORD(v18) = v14;
      v39 = 2LL;
      if ( a9 )
      {
        v15 = *((_QWORD *)a9 + 1);
        v41 = *a9;
        v40 = v15;
        v16 = (unsigned __int16)v41 >> 1;
        v38 = &v19;
      }
      else
      {
        v40 = 0LL;
        v38 = &v19;
        v16 = 0;
        v41 = 0LL;
      }
      v42 = &a10;
      LOWORD(v19) = v16;
      v44 = &a11;
      v43 = 4LL;
      v45 = 4LL;
      LOBYTE(v11) = EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_CS_DRIPS_WATCHDOG, 0LL, 0, 0LL, 0LL, 0xDu, &UserData);
    }
  }
  return (char)v11;
}
