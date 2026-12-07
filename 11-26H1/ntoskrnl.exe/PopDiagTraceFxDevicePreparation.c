/*
 * XREFs of PopDiagTraceFxDevicePreparation
 * Callers:
 *     PoFxAbandonDevice
 *     PoFxPrepareDevice
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

BOOLEAN __fastcall PopDiagTraceFxDevicePreparation(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int8 a4)
{
  BOOLEAN result; // al
  int v5; // edi
  unsigned __int16 v7; // ax
  __int16 v8; // [rsp+38h] [rbp-19h] BYREF
  int v9; // [rsp+3Ch] [rbp-15h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v11; // [rsp+58h] [rbp+7h]
  __int64 v12; // [rsp+60h] [rbp+Fh]
  __int16 *v13; // [rsp+68h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+1Fh]
  __int64 v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]
  int *v18; // [rsp+88h] [rbp+37h]
  __int64 v19; // [rsp+90h] [rbp+3Fh]
  __int64 v20; // [rsp+B8h] [rbp+67h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+6Fh] BYREF

  v21 = a2;
  v20 = a1;
  result = 0;
  v5 = a4;
  v8 = 0;
  v9 = 0;
  if ( PopDiagHandleRegistered )
  {
    result = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DEVICE_PREPARATION);
    if ( result )
    {
      v7 = *a3;
      v16 = *a3;
      v8 = v7 >> 1;
      UserData.Ptr = (ULONGLONG)&v20;
      v11 = &v21;
      v13 = &v8;
      v15 = *((_QWORD *)a3 + 1);
      v18 = &v9;
      v9 = v5;
      *(_QWORD *)&UserData.Size = 8LL;
      v12 = 8LL;
      v14 = 2LL;
      v17 = 0;
      v19 = 4LL;
      return EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DEVICE_PREPARATION, 0LL, 5u, &UserData);
    }
  }
  return result;
}
