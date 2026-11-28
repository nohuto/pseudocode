/*
 * XREFs of ?PmGetParameter@@YAJPEAXPEAU_UNICODE_STRING@@PEAK@Z @ 0x1400217C4
 * Callers:
 *     ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x14002B078 (-PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PmGetParameter(void *a1, struct _UNICODE_STRING *a2, unsigned int *a3)
{
  NTSTATUS result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-28h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+38h] [rbp-20h] BYREF
  int v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+40h] [rbp-18h]
  unsigned int v9; // [rsp+44h] [rbp-14h]

  *a3 = 0;
  ResultLength = 0;
  result = ZwQueryValueKey(a1, a2, KeyValuePartialInformation, KeyValueInformation, 0x10u, &ResultLength);
  if ( result >= 0 )
  {
    if ( v7 == 4 && v8 == 4 )
      *a3 = v9;
    else
      return -1073741788;
  }
  return result;
}
