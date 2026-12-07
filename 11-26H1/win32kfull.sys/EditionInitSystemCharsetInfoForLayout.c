/*
 * XREFs of EditionInitSystemCharsetInfoForLayout
 * Callers:
 *     <none>
 * Callees:
 *     xxxClientGetCharsetInfo
 */

__int64 __fastcall EditionInitSystemCharsetInfoForLayout(__int64 a1, char *a2, __int64 a3)
{
  char v3; // bl
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // ebx
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  ULONG DefaultLocaleId; // [rsp+40h] [rbp+8h] BYREF
  ULONG Value; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  DestinationString = 0LL;
  Value = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 67216) )
  {
    DefaultLocaleId = 0;
    if ( ZwQueryDefaultLocale(0, &DefaultLocaleId) >= 0 && (unsigned int)xxxClientGetCharsetInfo(DefaultLocaleId, a2) )
    {
      v10 = *((_DWORD *)a2 + 6);
      *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 67216) = v10;
      v3 = *a2;
    }
    else
    {
      *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 67216) = 0xFFFF;
    }
    *(_BYTE *)(W32GetUserSessionState(v12, v11, v13) + 15067) = v3;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 8));
  RtlUnicodeStringToInteger(&DestinationString, 0x10u, &Value);
  return xxxClientGetCharsetInfo(Value, a2);
}
