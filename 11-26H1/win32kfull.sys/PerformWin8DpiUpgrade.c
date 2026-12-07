/*
 * XREFs of ?PerformWin8DpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     ?PerformLegacyDpiUpgrade@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callees:
 *     GetDpiSettingWithNoDefault
 */

__int64 __fastcall PerformWin8DpiUpgrade(struct _UNICODE_STRING *a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v6; // [rsp+28h] [rbp-10h]
  BOOL v7; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0;
  if ( a2 )
  {
    v8 = 0;
    GetDpiSettingWithNoDefault(1, &v8);
    v7 = a2 != v8;
  }
  LODWORD(v6) = 4;
  FastWriteProfileValue((__int64)a1, 4LL, (__int64)L"Win8DpiScaling", 4LL, (__int64)&v7, v6);
  LOBYTE(v2) = v7;
  return v2;
}
