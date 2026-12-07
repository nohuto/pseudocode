/*
 * XREFs of GetKbdLangSwitch
 * Callers:
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKbdLangSwitch(__int64 a1)
{
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v5; // r8
  int v6; // ecx
  __int64 v7; // [rsp+28h] [rbp-10h]
  int v8; // [rsp+48h] [rbp+10h] BYREF
  ULONG DefaultLocaleId; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(v7) = 0;
  v8 = 0;
  DefaultLocaleId = 0;
  FastGetProfileIntW(a1, 25LL, (__int64)L"Hotkey", 1LL, (__int64)&v8, v7);
  *(_DWORD *)(W32GetUserSessionState(v2, v1, v3) + 15288) = 0;
  if ( v8 == 4 && ZwQueryDefaultLocale(0, &DefaultLocaleId) >= 0 )
  {
    v6 = (unsigned __int16)DefaultLocaleId;
    if ( (DefaultLocaleId & 0x3FF) == 0x1E )
    {
      LOWORD(v6) = DefaultLocaleId & 0x3FF;
      *(_DWORD *)(W32GetUserSessionState(v6, 1023, v5) + 15288) = 1;
    }
  }
  return 1LL;
}
