/*
 * XREFs of EtwTiLogDeviceObjectLoadUnload
 * Callers:
 *     IoCreateDevice
 *     IoDeleteDevice
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwWrite
 */

BOOLEAN __fastcall EtwTiLogDeviceObjectLoadUnload(char a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  const EVENT_DESCRIPTOR *v3; // rsi
  BOOLEAN result; // al
  int v7; // ecx
  const wchar_t *v8; // rdx
  const wchar_t *v9; // r9
  int v10; // r8d
  __int16 v11; // ax
  __int16 v12; // ax
  __int16 v13; // [rsp+30h] [rbp-29h] BYREF
  __int16 v14; // [rsp+34h] [rbp-25h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-19h] BYREF
  const wchar_t *v16; // [rsp+50h] [rbp-9h]
  int v17; // [rsp+58h] [rbp-1h]
  int v18; // [rsp+5Ch] [rbp+3h]
  __int16 *v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+68h] [rbp+Fh]
  const wchar_t *v21; // [rsp+70h] [rbp+17h]
  int v22; // [rsp+78h] [rbp+1Fh]
  int v23; // [rsp+7Ch] [rbp+23h]

  v13 = 0;
  v3 = (const EVENT_DESCRIPTOR *)THREATINT_DEVICE_OBJECT_LOAD;
  if ( !a1 )
  {
    v3 = &THREATINT_DEVICE_OBJECT_UNLOAD;
  }
  v14 = 0;
  result = EtwEventEnabled(EtwThreatIntProvRegHandle, v3);
  if ( result )
  {
    result = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x80000000uLL);
    if ( result )
    {
      v7 = 12;
      v8 = L"(null)";
      if ( a2 && *a2 )
      {
        v9 = (const wchar_t *)*((_QWORD *)a2 + 1);
        v10 = *a2;
        v11 = *a2 >> 1;
      }
      else
      {
        v10 = 12;
        v9 = L"(null)";
        v11 = 6;
      }
      v13 = v11;
      UserData.Ptr = (ULONGLONG)&v13;
      *(_QWORD *)&UserData.Size = 2LL;
      v16 = v9;
      v17 = v10;
      v18 = 0;
      if ( a3 && *a3 )
      {
        v8 = (const wchar_t *)*((_QWORD *)a3 + 1);
        v7 = *a3;
        v12 = *a3 >> 1;
      }
      else
      {
        v12 = 6;
      }
      v14 = v12;
      v21 = v8;
      v19 = &v14;
      v22 = v7;
      v20 = 2LL;
      v23 = 0;
      return EtwWrite(EtwThreatIntProvRegHandle, v3, 0LL, 4u, &UserData);
    }
  }
  return result;
}
